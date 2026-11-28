/*
 * XREFs of ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x180139D74
 * Callers:
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x180139A08 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z @ 0x18012CEAC (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18012CF08 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18012CF74 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x18013D8BC (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CopyAllMissingSupplementalHiddenData(
        const struct _ITEMIDLIST *a1,
        const ITEMIDLIST *a2,
        struct _ITEMID_CHILD **a3)
{
  const struct _HIDDENITEMID *HiddenID; // rsi
  const struct _ITEMIDLIST_RELATIVE *v6; // r13
  ITEMIDLIST *v7; // rbx
  int v8; // edi
  ITEMIDLIST *v9; // r12
  int v10; // edx
  ITEMIDLIST *v11; // rcx
  struct _ITEMID_CHILD *v12; // rax
  struct _ITEMIDLIST_RELATIVE *v14; // [rsp+30h] [rbp-10h] BYREF
  char v15; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  struct _ITEMIDLIST_RELATIVE *pv; // [rsp+80h] [rbp+40h]

  *a3 = 0LL;
  HiddenID = ILFindFirstHiddenID(a1);
  v6 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a1 + a1->mkid.cb);
  v7 = ILCloneFirst(a2);
  if ( !v7 )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
      (const char *)0x8007000ELL);
    goto LABEL_14;
  }
  if ( !HiddenID )
  {
LABEL_13:
    v12 = (struct _ITEMID_CHILD *)v7;
    v7 = 0LL;
    *a3 = v12;
    v8 = 0;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v9 = v7;
    v10 = *((_DWORD *)HiddenID + 1);
    if ( v10 != -1091633111 && !ILFindHiddenIDOn(v7, v10) )
      break;
LABEL_12:
    HiddenID = ILNextHidden(HiddenID, v6);
    if ( !HiddenID )
      goto LABEL_13;
  }
  pv = 0LL;
  v14 = 0LL;
  v15 = 1;
  v8 = ILCloneWithHiddenID((const struct _ITEMIDLIST_RELATIVE *)v7, HiddenID, &v14);
  if ( v15 && v14 )
    pv = v14;
  if ( v8 >= 0 )
  {
    v11 = v7;
    v7 = (ITEMIDLIST *)pv;
    if ( v9 )
      CoTaskMemFree(v11);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
    (const char *)(unsigned int)v8);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_14:
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)v8;
}

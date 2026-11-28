/*
 * XREFs of ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x180157E0C
 * Callers:
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x180157AA0 (-CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18014E56C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x18014E5C8 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18014E634 (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x18015B454 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CopyAllMissingSupplementalHiddenData(
        const struct _ITEMID_CHILD *a1,
        const ITEMIDLIST *a2,
        struct _ITEMID_CHILD **a3)
{
  const struct _HIDDENITEMID *HiddenID; // rsi
  const struct _ITEMIDLIST_RELATIVE *v7; // r14
  ITEMIDLIST *v8; // rbx
  int v9; // edi
  int v10; // edx
  ITEMIDLIST *v11; // rcx
  struct _ITEMID_CHILD *v12; // rax
  struct _ITEMIDLIST_RELATIVE *v14; // [rsp+30h] [rbp-10h] BYREF
  char v15; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct _ITEMIDLIST_RELATIVE *pv; // [rsp+70h] [rbp+30h]

  *a3 = 0LL;
  HiddenID = ILFindFirstHiddenID(a1);
  v7 = (const struct _ITEMID_CHILD *)((char *)a1 + *(unsigned __int16 *)a1);
  v8 = ILCloneFirst(a2);
  if ( !v8 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEE,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
      (const char *)0x8007000ELL);
    goto LABEL_13;
  }
  if ( !HiddenID )
  {
LABEL_12:
    v12 = (struct _ITEMID_CHILD *)v8;
    v8 = 0LL;
    *a3 = v12;
    v9 = 0;
    goto LABEL_13;
  }
  while ( 1 )
  {
    v10 = *((_DWORD *)HiddenID + 1);
    if ( v10 != -1091633111 && !ILFindHiddenIDOn(v8, v10) )
      break;
LABEL_11:
    HiddenID = ILNextHidden(HiddenID, v7);
    if ( !HiddenID )
      goto LABEL_12;
  }
  pv = 0LL;
  v14 = 0LL;
  v15 = 1;
  v9 = ILCloneWithHiddenID((const struct _ITEMIDLIST_RELATIVE *)v8, HiddenID, &v14);
  if ( v15 )
    pv = v14;
  if ( v9 >= 0 )
  {
    v11 = v8;
    v8 = (ITEMIDLIST *)pv;
    if ( v11 )
      CoTaskMemFree(v11);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
    (const char *)(unsigned int)v9);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_13:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v9;
}

/*
 * XREFs of CNetFolderViewCB_CreateInstance @ 0x1804817B4
 * Callers:
 *     ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804343D0 (-CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180434C88 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048120C (--0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CNetFolderViewCB_CreateInstance(struct CNetFolderUI *a1, _QWORD *a2)
{
  int IDList; // ebx
  void *v5; // rcx
  __int64 v6; // rdx
  CNetFolderViewCB *v7; // rax
  CNetFolderViewCB *v8; // rdi
  void *v9; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+28h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  pv = 0LL;
  v11 = 0LL;
  v12 = 1;
  IDList = CNetFolderUI::GetIDList(a1, &v11);
  if ( v12 )
  {
    v5 = pv;
    pv = v11;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  if ( IDList < 0 )
  {
    v6 = 210LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\netfldrcb.cpp",
      (const char *)(unsigned int)IDList);
    goto LABEL_13;
  }
  v7 = (CNetFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v7 )
    v8 = CNetFolderViewCB::CNetFolderViewCB(v7, a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
  else
    v8 = 0LL;
  if ( !v8 )
  {
    IDList = -2147024882;
    v6 = 212LL;
    goto LABEL_11;
  }
  IDList = (**(__int64 (__fastcall ***)(CNetFolderViewCB *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_2047e320_f2a9_11ce_ae65_08002b2e1262,
             a2);
  (*(void (__fastcall **)(CNetFolderViewCB *))(*(_QWORD *)v8 + 16LL))(v8);
LABEL_13:
  v9 = pv;
  pv = 0LL;
  if ( v9 )
    CoTaskMemFree(v9);
  return (unsigned int)IDList;
}

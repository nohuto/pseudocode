/*
 * XREFs of ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1800CBE80
 * Callers:
 *     ?ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1800CB640 (-ShouldShow@CDrivesViewCallback@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_C.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z @ 0x1800CBB70 (-GetKnownFolderTarget@CKnownFoldersFilter@@QEAA-AU_GUID@@AEBU2@@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x1800CBC08 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x1800CBDEC (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CKnownFoldersFilter::ShouldShowInstanceFolder(
        CKnownFoldersFilter *this,
        const struct _GUID *a2,
        bool *a3)
{
  int v6; // eax
  CKnownFoldersFilter *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  int ShouldShowKnownFolder; // eax
  __int64 v13; // rdx
  struct IKnownFolder *v14; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v15; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x59,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)v6);
  }
  else
  {
    CKnownFoldersFilter::GetKnownFolderTarget(v7, &v15, a2);
    v9 = *(_QWORD *)&v15.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v15.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v9 = *(_QWORD *)v15.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v9 )
      return 0LL;
    v14 = 0LL;
    v10 = *(_QWORD *)this;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    ShouldShowKnownFolder = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct IKnownFolder **))(*(_QWORD *)v10 + 48LL))(
                              v10,
                              &v15,
                              &v14);
    v8 = ShouldShowKnownFolder;
    if ( ShouldShowKnownFolder < 0 )
    {
      v13 = 95LL;
    }
    else
    {
      ShouldShowKnownFolder = CKnownFoldersFilter::ShouldShowKnownFolder(this, v14, a3);
      v8 = ShouldShowKnownFolder;
      if ( ShouldShowKnownFolder >= 0 )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        return 0LL;
      }
      v13 = 96LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)ShouldShowKnownFolder);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  }
  return v8;
}

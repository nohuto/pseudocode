/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x1800E6954
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1800E6FE8 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180276BD4 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x1800E716C (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x1800E71C0 (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z.c)
 *     ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z @ 0x1800E7214 (-GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x18012293E (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(
        CKnownFoldersFilter *this,
        struct IKnownFolder *a2,
        bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  const wchar_t *bstrVal; // rbx
  const wchar_t *v10; // rcx
  CKnownFoldersFilter *v11; // rcx
  int AsCLSID; // eax
  __int64 v13; // rbx
  int v14; // eax
  CKnownFoldersFilter *v15; // rcx
  __int64 v17; // rdx
  struct IKnownFolder *v18; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT v20; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v8 = ((__int64 (__fastcall *)(struct IKnownFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
         &v19);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)v8);
    goto LABEL_16;
  }
  v20.vt = 0;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v19 + 24LL))(
         v19,
         L"ThisPCPolicy",
         &v20) < 0 )
    goto LABEL_14;
  bstrVal = v20.bstrVal;
  if ( v20.vt != 8 && v20.vt != 31 || (v10 = v20.bstrVal) == 0LL )
    v10 = &pszStart;
  if ( !wcscmp_0(v10, L"Hide") )
  {
    *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(v11, a2);
    goto LABEL_14;
  }
  if ( v20.vt != 8 && v20.vt != 31 || !bstrVal )
    bstrVal = &pszStart;
  if ( wcscmp_0(bstrVal, L"Show") )
    goto LABEL_14;
  pvar.vt = 0;
  AsCLSID = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v19 + 24LL))(
              v19,
              L"BaseFolderId",
              &pvar);
  v7 = AsCLSID;
  if ( AsCLSID < 0 )
  {
    v17 = 73LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)AsCLSID);
LABEL_31:
    PropVariantClear(&pvar);
    goto LABEL_15;
  }
  AsCLSID = wil::PropVariant::GetAsCLSID((wil::PropVariant *)&pvar, &v22);
  v7 = AsCLSID;
  if ( AsCLSID < 0 )
  {
    v17 = 75LL;
    goto LABEL_29;
  }
  v13 = *(_QWORD *)this;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  v14 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, struct IKnownFolder **))(*(_QWORD *)v13 + 48LL))(
          v13,
          &v22,
          &v18);
  v7 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      77LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    goto LABEL_31;
  }
  *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v15, v18);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  PropVariantClear(&pvar);
LABEL_14:
  v7 = 0;
LABEL_15:
  PropVariantClear(&v20);
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  return v7;
}

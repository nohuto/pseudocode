/*
 * XREFs of ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18027D2A8
 * Callers:
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x18027D190 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x180433348 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x180118367 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z @ 0x1801ECA18 (-GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z.c)
 *     ?EnsureManager@CKnownFoldersFilter@@AEAAJXZ @ 0x18027D0D8 (-EnsureManager@CKnownFoldersFilter@@AEAAJXZ.c)
 *     ?IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z @ 0x18027D13C (-IsKnownFolderSetByPolicy@CKnownFoldersFilter@@QEAA_NPEAUIKnownFolder@@@Z.c)
 */

__int64 __fastcall CKnownFoldersFilter::ShouldShowKnownFolder(LPVOID *this, struct IKnownFolder *a2, bool *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  const wchar_t *bstrVal; // rbx
  const wchar_t *v10; // rcx
  CKnownFoldersFilter *v11; // rcx
  HRESULT AsCLSID; // eax
  LPVOID v13; // rbx
  int v14; // eax
  CKnownFoldersFilter *v15; // rcx
  struct IKnownFolder *v17; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT v19; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v21; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 1;
  v6 = CKnownFoldersFilter::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    v8 = ((__int64 (__fastcall *)(struct IKnownFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d,
           &v18);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
        (const char *)(unsigned int)v8);
LABEL_27:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
      return v7;
    }
    v19.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v18 + 24LL))(
           v18,
           L"ThisPCPolicy",
           &v19) < 0 )
      goto LABEL_25;
    bstrVal = v19.bstrVal;
    if ( v19.vt != 31 && v19.vt != 8 || (v10 = v19.bstrVal) == 0LL )
      v10 = &pszStart;
    if ( !wcscmp_0(v10, L"Hide") )
    {
      *a3 = CKnownFoldersFilter::IsKnownFolderSetByPolicy(v11, a2);
LABEL_25:
      v7 = 0;
      goto LABEL_26;
    }
    if ( v19.vt != 31 && v19.vt != 8 || !bstrVal )
      bstrVal = &pszStart;
    if ( wcscmp_0(bstrVal, L"Show") )
      goto LABEL_25;
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v18 + 24LL))(
           v18,
           L"BaseFolderId",
           &pvar) >= 0 )
    {
      AsCLSID = CPropVariant::GetAsCLSID(&pvar, &v21);
      v7 = AsCLSID;
      if ( AsCLSID < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
          (const char *)(unsigned int)AsCLSID);
LABEL_22:
        PropVariantClear(&pvar);
LABEL_26:
        PropVariantClear(&v19);
        goto LABEL_27;
      }
      v13 = *this;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      v14 = (*(__int64 (__fastcall **)(LPVOID, struct _GUID *, struct IKnownFolder **))(*(_QWORD *)v13 + 48LL))(
              v13,
              &v21,
              &v17);
      v7 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
        goto LABEL_22;
      }
      *a3 = !CKnownFoldersFilter::IsKnownFolderSetByPolicy(v15, v17);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    }
    PropVariantClear(&pvar);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\knownfolderfilter.h",
    (const char *)(unsigned int)v6);
  return v7;
}

/*
 * XREFs of ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x18020F8CC
 * Callers:
 *     SHILAliasTranslate @ 0x18006B370 (SHILAliasTranslate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z @ 0x18020F8A0 (-GetAsCLSID@PropVariant@wil@@QEBAJPEAU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
struct _GUID *__fastcall GetBaseKnownFolderId(struct _GUID *__return_ptr retstr, const struct _GUID *a2)
{
  HRESULT v4; // eax
  __int64 v5; // rax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, const struct _GUID *, _QWORD); // rdi
  int v8; // eax
  int v9; // eax
  HRESULT AsCLSID; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  LPVOID v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID v17; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v18; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v18 = *a2;
  v17 = 0LL;
  v4 = CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &v17);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7761LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_18;
  }
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v5 )
  {
    v16 = 0LL;
    v6 = v17;
    v7 = *(__int64 (__fastcall **)(LPVOID, const struct _GUID *, _QWORD))(*(_QWORD *)v17 + 48LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v8 = v7(v6, a2, &v16);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7766LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v8);
LABEL_17:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      goto LABEL_18;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v9 = (**v16)(v16, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v15);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7769LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
        (const char *)(unsigned int)v9);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
      goto LABEL_17;
    }
    pvar.vt = 0;
    AsCLSID = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v15 + 24LL))(
                v15,
                L"BaseFolderId",
                &pvar);
    v11 = retaddr;
    if ( AsCLSID >= 0 )
    {
      AsCLSID = wil::PropVariant::GetAsCLSID(&pvar, &v18);
      v11 = retaddr;
      if ( AsCLSID >= 0 )
      {
LABEL_15:
        PropVariantClear(&pvar);
        goto LABEL_16;
      }
      v12 = 7774LL;
    }
    else
    {
      v12 = 7772LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v11,
      v12,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      (const char *)(unsigned int)AsCLSID);
    goto LABEL_15;
  }
LABEL_18:
  *retstr = v18;
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return retstr;
}

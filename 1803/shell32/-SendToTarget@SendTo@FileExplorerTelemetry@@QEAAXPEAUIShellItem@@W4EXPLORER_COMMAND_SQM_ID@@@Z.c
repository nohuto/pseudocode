/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18041F4E0
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18041F040 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004AC08 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005B154 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18041EB84 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

void __fastcall FileExplorerTelemetry::SendTo::SendToTarget(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  TraceLoggingHProvider *v8; // rax
  TraceLoggingHProvider v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  WCHAR *v12; // rcx
  unsigned __int64 v13; // r8
  __int64 v14; // rbx
  const WCHAR *v15; // rax
  __int64 v16; // rdi
  const WCHAR *v17; // rax
  const wchar_t *v18; // rax
  __int64 v19; // rdx
  WCHAR *v20; // rax
  LPVOID v21; // rax
  TraceLoggingHProvider v22; // r10
  LPCWSTR pwsz; // [rsp+30h] [rbp-59h] BYREF
  __int64 v24; // [rsp+38h] [rbp-51h]
  __int64 v25; // [rsp+40h] [rbp-49h]
  __int64 v26; // [rsp+48h] [rbp-41h] BYREF
  __int64 v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+58h] [rbp-31h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-29h] BYREF
  __int64 v30; // [rsp+68h] [rbp-21h]
  __int64 v31; // [rsp+70h] [rbp-19h]
  _BYTE v32[16]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v34[16]; // [rsp+B0h] [rbp+27h] BYREF

  pwsz = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( a3 == 40988 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(*a2 + 24))(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v27) >= 0 )
    {
      v28 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v27, &v28) >= 0 )
      {
        v5 = v28;
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v26) >= 0 )
        {
          v6 = v26;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
          v24 = -1LL;
          v25 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &pwsz) >= 0 )
          {
            v8 = (TraceLoggingHProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                            v7,
                                            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
            if ( *(_DWORD *)v8[1] > 5u )
            {
              if ( TlgKeywordOn(v8[1], 0x400000000000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, pwsz);
                TlgWrite(
                  v9,
                  &unk_1805767DE,
                  (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                  0LL,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)&pszPath);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v26);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v28);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    goto LABEL_41;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
  v10 = *a2;
  v24 = -1LL;
  v25 = -1LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, LPCWSTR *))(v10 + 40))(a2, 0LL, &pwsz) < 0 )
    goto LABEL_41;
  pszPath = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v11 = *a2;
  v30 = -1LL;
  v31 = -1LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v11 + 40))(a2, 2147647488LL, &pszPath) < 0
    || !PathIsRootW(pszPath) )
  {
    goto LABEL_37;
  }
  v13 = v25;
  v14 = 15LL;
  if ( v25 != -1 )
  {
    v12 = (WCHAR *)pwsz;
LABEL_20:
    if ( v13 )
    {
      if ( v13 < 0xF )
      {
        if ( !is_mul_ok(v13, 2uLL) )
          goto LABEL_37;
        v16 = 15LL;
        if ( 2 * v13 >= 0xF )
          v16 = 2 * v13;
        v17 = (const WCHAR *)CoTaskMemRealloc(v12, 2 * v16);
        v12 = (WCHAR *)v17;
        if ( !v17 )
          goto LABEL_37;
        v25 = v16;
        pwsz = v17;
      }
      goto LABEL_30;
    }
    goto LABEL_21;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pwsz);
  v12 = (WCHAR *)pwsz;
  if ( pwsz )
  {
    v13 = v24 + 1;
    v25 = v24 + 1;
    goto LABEL_20;
  }
  v25 = 0LL;
LABEL_21:
  if ( is_mul_ok(0xFuLL, 2uLL) )
  {
    v15 = (const WCHAR *)CoTaskMemAlloc(0x1EuLL);
    if ( v15 )
    {
      pwsz = v15;
      v25 = 15LL;
      *v15 = 0;
      v12 = (WCHAR *)pwsz;
LABEL_30:
      v18 = L"External Drive";
      do
      {
        v19 = v14 - 1;
        if ( v14 == 1 )
          break;
        if ( !*v18 )
          break;
        *v12++ = *v18++;
        --v14;
      }
      while ( v19 );
      v20 = v12 - 1;
      if ( v14 )
        v20 = v12;
      *v20 = 0;
      v24 = 14LL;
    }
  }
LABEL_37:
  v21 = wil::details::static_lazy<FileExplorerLogging>::get(
          (__int64)v12,
          (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( **((_DWORD **)v21 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v21 + 1), 0x400000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, pwsz);
    TlgWrite(v22, &unk_1805767DE, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
LABEL_41:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}

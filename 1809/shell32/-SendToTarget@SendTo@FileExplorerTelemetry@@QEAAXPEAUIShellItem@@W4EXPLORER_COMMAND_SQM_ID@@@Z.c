/*
 * XREFs of ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18048F828
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18048F300 (-InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003133C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800467B4 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18048EDE4 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

void __fastcall FileExplorerTelemetry::SendTo::SendToTarget(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  TraceLoggingHProvider v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  WCHAR *v12; // rcx
  const wchar_t *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  WCHAR *v16; // rax
  _QWORD *v17; // rax
  TraceLoggingHProvider v18; // r10
  LPCWSTR pwsz; // [rsp+30h] [rbp-59h] BYREF
  __int64 v20; // [rsp+38h] [rbp-51h]
  __int64 v21; // [rsp+40h] [rbp-49h]
  __int64 v22; // [rsp+48h] [rbp-41h] BYREF
  __int64 v23; // [rsp+50h] [rbp-39h] BYREF
  __int64 v24; // [rsp+58h] [rbp-31h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+68h] [rbp-21h]
  __int64 v27; // [rsp+70h] [rbp-19h]
  _BYTE v28[16]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v30[16]; // [rsp+B0h] [rbp+27h] BYREF

  pwsz = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( a3 == 40988 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(*a2 + 24))(
           a2,
           0LL,
           &BHID_SFUIObject,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v23) >= 0 )
    {
      v24 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(&v23, &v24) >= 0 )
      {
        v5 = v24;
        v22 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v22) >= 0 )
        {
          v6 = v22;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
          v20 = -1LL;
          v21 = -1LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &pwsz) >= 0 )
          {
            v8 = wil::details::static_lazy<FileExplorerLogging>::get(
                   v7,
                   (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
            if ( *(_DWORD *)v8[1] > 5u )
            {
              if ( TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x400000000000uLL) )
              {
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, pwsz);
                TlgWrite(
                  v9,
                  &unk_1805EF2D1,
                  (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                  0LL,
                  3u,
                  (EVENT_DATA_DESCRIPTOR *)&pszPath);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v23);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
    v10 = *a2;
    v20 = -1LL;
    v21 = -1LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, LPCWSTR *))(v10 + 40))(a2, 0LL, &pwsz) >= 0 )
    {
      pszPath = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v11 = *a2;
      v26 = -1LL;
      v27 = -1LL;
      if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v11 + 40))(a2, 2147647488LL, &pszPath) >= 0
        && PathIsRootW(pszPath)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&pwsz,
                  0xEuLL) >= 0 )
      {
        v12 = (WCHAR *)pwsz;
        v13 = L"External Drive";
        v14 = 15LL;
        do
        {
          v15 = v14 - 1;
          if ( v14 == 1 )
            break;
          if ( !*v13 )
            break;
          *v12++ = *v13++;
          --v14;
        }
        while ( v15 );
        v16 = v12 - 1;
        if ( v14 )
          v16 = v12;
        *v16 = 0;
        v20 = 14LL;
      }
      v17 = wil::details::static_lazy<FileExplorerLogging>::get(
              (__int64)v12,
              (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      if ( *(_DWORD *)v17[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v17[1], 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, pwsz);
        TlgWrite(v18, &unk_1805EF2D1, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pwsz);
}

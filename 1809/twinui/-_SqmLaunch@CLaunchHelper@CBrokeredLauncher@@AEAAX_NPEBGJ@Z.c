/*
 * XREFs of ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x180149A00
 * Callers:
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18013EEE8 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18013F72C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18014573C (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180144CCC (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CBrokeredLauncher::CLaunchHelper::_SqmLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        unsigned __int8 a2,
        const unsigned __int16 *a3,
        int a4)
{
  LPVOID v8; // rbx
  int v9; // ecx
  int v10; // eax
  LPVOID ppv; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int16 *v12; // [rsp+40h] [rbp-61h] BYREF
  __int64 v13; // [rsp+48h] [rbp-59h]
  __int64 v14; // [rsp+50h] [rbp-51h]
  __int64 v15; // [rsp+58h] [rbp-49h] BYREF
  __int64 v16; // [rsp+60h] [rbp-41h]
  __int64 v17; // [rsp+68h] [rbp-39h]
  __int64 v18; // [rsp+70h] [rbp-31h]
  _BYTE v19[16]; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp-19h] BYREF
  int v21; // [rsp+98h] [rbp-9h]
  int v22; // [rsp+9Ch] [rbp-5h]
  int v23; // [rsp+A0h] [rbp-1h]
  int v24; // [rsp+A8h] [rbp+7h]
  int v25; // [rsp+ACh] [rbp+Bh]
  int v26; // [rsp+B0h] [rbp+Fh]
  int v27; // [rsp+B8h] [rbp+17h]
  int v28; // [rsp+BCh] [rbp+1Bh]
  int v29; // [rsp+C0h] [rbp+1Fh]

  v18 = -2LL;
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_3ede4627_2214_46e6_9987_d8c3ea6fc8b7,
           &ppv) >= 0 )
    {
      v8 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, unsigned __int16 **, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             *((_QWORD *)this + 2),
             &v12,
             &v15) >= 0 )
      {
        memset_0(v19, 0, 0x50uLL);
        WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v19, v12);
        WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v20, a3);
        v9 = *((_DWORD *)this + 23);
        v21 = 16;
        v23 = v9;
        v22 = 1;
        v24 = 16;
        v26 = a4;
        v25 = 1;
        v10 = *((_DWORD *)this + 22);
        v27 = 16;
        v29 = v10;
        v28 = 1;
        WinSqmAddToStreamEx(0LL, (unsigned int)a2 + 10229, 5LL, v19, 0);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
}

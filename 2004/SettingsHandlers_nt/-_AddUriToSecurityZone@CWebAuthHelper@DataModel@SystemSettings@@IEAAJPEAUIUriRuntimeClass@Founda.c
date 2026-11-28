/*
 * XREFs of ?_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Foundation@Windows@@W4tagURLZONE@@@Z @ 0x18014EBF4
 * Callers:
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x18014EF28 (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800614A8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::_AddUriToSecurityZone(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        enum tagURLZONE a3)
{
  void *v4; // rdi
  int v5; // ebx
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v7; // rax
  LPVOID v8; // rcx
  _QWORD v10[3]; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF
  HSTRING v13; // [rsp+88h] [rbp+38h] BYREF

  v13 = 0LL;
  string = 0LL;
  v4 = 0LL;
  memset(v10, 0, sizeof(v10));
  WindowsDeleteString(0LL);
  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
         a2,
         &v13);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(string);
    string = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
           a2,
           &string);
    if ( v5 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v7 = WindowsGetStringRawBuffer(v13, 0LL);
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v10,
             (__int64)L"%ws://%ws",
             v7,
             StringRawBuffer);
      v4 = (void *)v10[0];
    }
  }
  ppv = 0LL;
  if ( v5 >= 0 )
  {
    v5 = CoCreateInstance(&CLSID_InternetSecurityManager, 0LL, 1u, &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppv);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 1LL, v4, 0LL);
  }
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v4 )
    CoTaskMemFree(v4);
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v13);
  return (unsigned int)v5;
}

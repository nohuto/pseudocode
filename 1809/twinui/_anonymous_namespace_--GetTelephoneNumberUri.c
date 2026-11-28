/*
 * XREFs of _anonymous_namespace_::GetTelephoneNumberUri @ 0x1800FB298
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x1800FAE90 (_anonymous_namespace_--CastCallTelephone.c)
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x1800FC5A0 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall anonymous_namespace_::GetTelephoneNumberUri(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v9; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  HSTRING string; // [rsp+68h] [rbp+28h] BYREF
  HSTRING v14; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v4 = (**a1)(a1, &GUID_c2df14c7_30eb_41c6_b3bc_5b1694f9dab3, &v12);
  if ( v4 >= 0 )
  {
    v5 = v12;
    v14 = 0LL;
    WindowsDeleteString(0LL);
    v14 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 48LL))(v5, &v14);
    if ( v4 >= 0 )
    {
      v6 = v12;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 56LL))(v6, &string);
      if ( v4 >= 0 )
      {
        v9 = 0LL;
        v10 = 0LL;
        v11 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               &v9,
               (size_t *)L"tel:%s",
               StringRawBuffer);
        if ( v4 >= 0 )
        {
          *a2 = v9;
          v9 = 0LL;
          v11 = 0LL;
          v10 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v4;
}

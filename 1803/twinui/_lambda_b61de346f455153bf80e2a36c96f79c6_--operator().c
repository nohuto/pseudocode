/*
 * XREFs of _lambda_b61de346f455153bf80e2a36c96f79c6_::operator() @ 0x180304BD8
 * Callers:
 *     _lambda_b61de346f455153bf80e2a36c96f79c6_::_lambda_invoker_cdecl_ @ 0x180304BD0 (_lambda_b61de346f455153bf80e2a36c96f79c6_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b61de346f455153bf80e2a36c96f79c6_::operator()(__int64 *a1, _BYTE *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                &IID_IImmersiveAccountsSettings,
                &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &v6) >= 0 )
    {
      v3 = *((unsigned int *)a2 + 3);
      v4 = *v6;
      if ( a2[8] )
        (*(void (__fastcall **)(__int64 *, __int64, GUID *))(v4 + 88))(v6, v3, &GUID_NULL);
      else
        (*(void (__fastcall **)(__int64 *, __int64, _QWORD, GUID *))(v4 + 96))(v6, v3, 0LL, &GUID_NULL);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  }
  operator delete(a2);
  return 0LL;
}

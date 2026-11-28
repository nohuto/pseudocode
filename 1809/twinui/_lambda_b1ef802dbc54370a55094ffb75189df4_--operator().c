/*
 * XREFs of _lambda_b1ef802dbc54370a55094ffb75189df4_::operator() @ 0x180366B70
 * Callers:
 *     _lambda_b1ef802dbc54370a55094ffb75189df4_::_lambda_invoker_cdecl_ @ 0x180366A80 (_lambda_b1ef802dbc54370a55094ffb75189df4_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b1ef802dbc54370a55094ffb75189df4_::operator()(__int64 a1, unsigned int *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                &IID_IImmersiveAccountsSettings,
                &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v4 + 104LL))(v4, a2[2], &GUID_NULL);
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  operator delete(a2);
  return 0LL;
}

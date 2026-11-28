/*
 * XREFs of _lambda_b1ef802dbc54370a55094ffb75189df4_::_lambda_invoker_cdecl_ @ 0x180305360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_b1ef802dbc54370a55094ffb75189df4_::_lambda_invoker_cdecl_(unsigned int *a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a1,
                &IID_IImmersiveAccountsSettings,
                &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &v3) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v3 + 104LL))(v3, a1[2], &GUID_NULL);
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  operator delete(a1);
  return 0LL;
}

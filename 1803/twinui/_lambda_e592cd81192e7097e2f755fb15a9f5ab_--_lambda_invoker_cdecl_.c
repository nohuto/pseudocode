/*
 * XREFs of _lambda_e592cd81192e7097e2f755fb15a9f5ab_::_lambda_invoker_cdecl_ @ 0x1803F0CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_e592cd81192e7097e2f755fb15a9f5ab_::_lambda_invoker_cdecl_(unsigned int *a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a1,
                &IID_IImmersiveSettings,
                &GUID_7665c60a_c9a7_4306_ae31_bf520214fa71,
                &v3) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, a1[2]);
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  operator delete(a1);
  return 0LL;
}

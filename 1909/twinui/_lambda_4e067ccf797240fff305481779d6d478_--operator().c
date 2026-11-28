/*
 * XREFs of _lambda_4e067ccf797240fff305481779d6d478_::operator() @ 0x1803815C8
 * Callers:
 *     _lambda_4e067ccf797240fff305481779d6d478_::_lambda_invoker_cdecl_ @ 0x180381430 (_lambda_4e067ccf797240fff305481779d6d478_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_4e067ccf797240fff305481779d6d478_::operator()(__int64 a1, _DWORD *a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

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
    {
      if ( a2[4] == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v4 + 96LL))(
          v4,
          (unsigned int)a2[2],
          (unsigned int)a2[3],
          &GUID_NULL);
      }
      else if ( a2[3] == 2 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 112LL))(v4, (unsigned int)a2[2]);
      }
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
  operator delete(a2);
  return 0LL;
}

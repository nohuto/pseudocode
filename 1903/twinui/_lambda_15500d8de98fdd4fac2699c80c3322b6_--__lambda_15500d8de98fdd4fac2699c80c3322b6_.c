/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x180129E20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::_scalar_deleting_destructor_ @ 0x18012A3B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___--_scala.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18012CDF0 (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)(a1 + 16));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)(a1 + 8));
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)a1);
}

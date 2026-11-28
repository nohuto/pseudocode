/*
 * XREFs of wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl(long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)_::destroy @ 0x18012D060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall wistd::__function::__func__lambda_85233daced2754a7fddcd112f49ee5d9__long___cdecl_long_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__::destroy(
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *a1)
{
  CLockScreenInterop *v1; // rbx

  v1 = (CLockScreenInterop *)&a1[1];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  CLockScreenInterop::~CLockScreenInterop(v1);
}

/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800ADB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CLauncherOptions,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<CLauncherOptions,0> *this,
        IUnknown **ppvObject)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,IInspectable,>(ppvObject);
}

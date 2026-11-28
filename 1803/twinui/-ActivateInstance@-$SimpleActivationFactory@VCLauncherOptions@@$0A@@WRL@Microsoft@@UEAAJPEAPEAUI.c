/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800E0700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CLauncherOptions,0>::ActivateInstance(
        __int64 a1,
        CLauncherOptions **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CLauncherOptions,IInspectable,>(a2);
}

/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801B26D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<DesktopContactCardExperience,0>::ActivateInstance(
        __int64 a1,
        DesktopContactCardExperience **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperience,IInspectable,>(a2);
}

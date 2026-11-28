/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800E06F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CFolderLauncherOptions,0>::ActivateInstance(
        __int64 a1,
        CFolderLauncherOptions **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CFolderLauncherOptions,IInspectable,>(a2);
}

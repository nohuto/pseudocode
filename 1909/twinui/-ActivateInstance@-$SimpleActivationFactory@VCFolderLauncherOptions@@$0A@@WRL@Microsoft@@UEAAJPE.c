/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180157010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CFolderLauncherOptions,0>::ActivateInstance(
        __int64 a1,
        __int64 **a2)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CFolderLauncherOptions,IInspectable,>(a2);
}

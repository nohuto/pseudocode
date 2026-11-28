/*
 * XREFs of ?ActivateInstance@?$SimpleActivationFactory@VCFolderLauncherOptions@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801578F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<CFolderLauncherOptions,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<CFolderLauncherOptions,0> *this,
        IInspectable **ppvObject)
{
  return Microsoft::WRL::Details::MakeAndInitialize<CFolderLauncherOptions,IInspectable,>(ppvObject);
}

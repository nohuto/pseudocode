/*
 * XREFs of ?QueryInterface@CFileActivatedEventArgs@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180101250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,CFTMCrossProcServer,CActivatedEventArgsWithViewIdBase>::QueryInterface(
           (CFileActivatedEventArgs *)(a1 - 184),
           a2,
           a3);
}

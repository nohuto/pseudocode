/*
 * XREFs of ?GetIids@CFileActivatedEventArgs@@WII@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CB440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,CActivatedEventArgsWithViewIdBase>::GetIids(
           (CFileActivatedEventArgs *)(a1 - 136),
           a2,
           a3);
}

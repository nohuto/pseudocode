/*
 * XREFs of ?QueryInterface@CFileOpenPickerActivatedEventArgs@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerActivatedEventArgs::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs,Windows::ApplicationModel::Activation::IFileOpenPickerActivatedEventArgs2,Windows::Foundation::Private::IComponentUIPrivateActivatedEventArgs,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::CloakedIid<IApplicationViewDataProvider>>>::QueryInterface(
           (CFileOpenPickerActivatedEventArgs *)(a1 - 128),
           a2,
           a3);
}

/*
 * XREFs of ?QueryInterface@CShellExperienceDispatcher@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C8000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceDispatcher::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,IShellExperienceNotification,Windows::Foundation::IClosable,Microsoft::WRL::CloakedIid<ITimerCallback> > **a3)
{
  return CShellExperienceDispatcher::QueryInterface((CShellExperienceDispatcher *)(a1 - 184), a2, a3);
}

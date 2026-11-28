/*
 * XREFs of ?QueryService@CAppInstanceView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180344340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppInstanceView::QueryService(
        CAppInstanceView *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppv)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&IID_IHostedApplicationView.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&IID_IHostedApplicationView.Data1 )
    v4 = *(_QWORD *)guidService->Data4 - *(_QWORD *)IID_IHostedApplicationView.Data4;
  if ( v4 )
    return IUnknown_QueryService((IUnknown *)this[-1]._strCommitButtonText._hstring, guidService, riid, ppv);
  else
    return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>>>(
             (CAppInstanceView *)((char *)this - 112),
             riid,
             ppv);
}

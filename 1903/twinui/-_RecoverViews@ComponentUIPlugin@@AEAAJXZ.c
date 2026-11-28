/*
 * XREFs of ?_RecoverViews@ComponentUIPlugin@@AEAAJXZ @ 0x1801A427C
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x1801A1CF0 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_db05df5a29740b5184519e1a5d3df975_::operator() @ 0x1801A08C4 (_lambda_db05df5a29740b5184519e1a5d3df975_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::_RecoverViews(ComponentUIPlugin *this)
{
  Microsoft::WRL::ComPtr<IObjectArray> *p_recoveredViews; // rsi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // edi
  Microsoft::WRL::ComPtr<IObjectArray> v7; // rbx
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *v9[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int numViews; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+78h] [rbp+28h] BYREF

  p_recoveredViews = &this->_recoveredViews;
  v3 = this->_recoveredViews.ptr_->GetCount(this->_recoveredViews.ptr_, &numViews);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2D1u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v3);
    return v4;
  }
  v6 = 0;
  if ( numViews )
  {
    while ( 1 )
    {
      view.ptr_ = 0LL;
      v7.ptr_ = p_recoveredViews->ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      v8 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IObjectArray>, _QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *))v7.ptr_->GetAt)(
             v7,
             v6,
             &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
             &view);
      v4 = v8;
      if ( v8 < 0 )
        break;
      v9[0] = &view;
      v9[1] = (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)this;
      lambda_db05df5a29740b5184519e1a5d3df975_::operator()(v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
      if ( ++v6 >= numViews )
        goto LABEL_7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2D5u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    return v4;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(p_recoveredViews);
  return 0LL;
}

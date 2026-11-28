/*
 * XREFs of ??0CDummyUnknown@@QEAA@XZ @ 0x18030C624
 * Callers:
 *     BindCtx_AddObjectParam @ 0x18030CE08 (BindCtx_AddObjectParam.c)
 *     BindCtx_AddObjectParam_0 @ 0x180326F3C (BindCtx_AddObjectParam_0.c)
 *     BindCtx_AddObjectParam_1 @ 0x180335648 (BindCtx_AddObjectParam_1.c)
 *     BindCtx_AddObjectParam_2 @ 0x18033E874 (BindCtx_AddObjectParam_2.c)
 *     BindCtx_AddObjectParam_3 @ 0x180344404 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_AddObjectParam_4 @ 0x1803FF320 (BindCtx_AddObjectParam_4.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  this->IOleWindow::IUnknown::__vftable = (CDummyUnknown_vtbl *)CDummyUnknown::`vftable'{for `IOleWindow'};
  this->IPersist::IUnknown::__vftable = (IPersist_vtbl *)CDummyUnknown::`vftable'{for `IPersist'};
  this->IObjectWithFolderEnumMode::IUnknown::__vftable = (IObjectWithFolderEnumMode_vtbl *)CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  this->_cRef = 1;
  this->_hwnd = 0LL;
  this->_clsid = GUID_NULL;
  this->_feMode = FEM_VIEWRESULT;
}

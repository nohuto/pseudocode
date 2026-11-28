/*
 * XREFs of ??_G?$GitInvokeHelper@UIMiracastConnectionEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@UEAAPEAXI@Z @ 0x180394150
 * Callers:
 *     <none>
 * Callees:
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 */

Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> *__fastcall Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0>::`scalar deleting destructor'(
        Windows::Internal::Details::GitInvokeHelper<IMiracastConnectionEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IMiracastConnectionEventHandlerAdapter>,0> *this,
        char a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&this->_globalPtr);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

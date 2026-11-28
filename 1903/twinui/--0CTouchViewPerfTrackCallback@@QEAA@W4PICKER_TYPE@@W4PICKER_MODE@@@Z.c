/*
 * XREFs of ??0CTouchViewPerfTrackCallback@@QEAA@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x180334D08
 * Callers:
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180335DB0 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     DllAddRef @ 0x180035490 (DllAddRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(
        CTouchViewPerfTrackCallback *this,
        PICKER_TYPE pickerType,
        PICKER_MODE pickerMode)
{
  this->refcount_ = 1;
  this->__vftable = (CTouchViewPerfTrackCallback_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserTrackEventsCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->__vftable = (CTouchViewPerfTrackCallback_vtbl *)CPerfTrackCallbackBase::`vftable';
  DllAddRef();
  *(_QWORD *)&this->_fPerfTrackLaunchResponsiveStartFired = 0LL;
  this->__vftable = (CTouchViewPerfTrackCallback_vtbl *)CTouchViewPerfTrackCallback::`vftable';
  this->_pickerType = pickerType;
  this->_pickerMode = pickerMode;
}

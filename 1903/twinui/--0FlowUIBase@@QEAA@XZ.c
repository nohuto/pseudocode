/*
 * XREFs of ??0FlowUIBase@@QEAA@XZ @ 0x1803AC258
 * Callers:
 *     ??0SharingUI@@QEAA@XZ @ 0x1803AC304 (--0SharingUI@@QEAA@XZ.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x180457210 (--0DevicesUI@@QEAA@XZ.c)
 *     ??0DeviceHierarchy@@QEAA@XZ @ 0x18045BE5C (--0DeviceHierarchy@@QEAA@XZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CCrashDetector@@QEAA@XZ @ 0x180132690 (--0CCrashDetector@@QEAA@XZ.c)
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x1803AC0E0 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

void __fastcall FlowUIBase::FlowUIBase(FlowUIBase *this)
{
  HACTION__ *v2; // rdx

  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>(this);
  this->__vftable = (FlowUIBase_vtbl *)FlowUIBase::`vftable';
  this->_spSharingPlatform.ptr_ = 0LL;
  this->_spRunningShareMgr.ptr_ = 0LL;
  this->_spPopupWindow.ptr_ = 0LL;
  this->_hrPlatform = -2147467259;
  this->_spszSourceAppID._psz = 0LL;
  this->_spRunningShareSink.ptr_ = 0LL;
  this->_dwRunningShareSinkCookie = 0;
  this->_spScheduler.ptr_ = 0LL;
  this->_st = -1;
  this->_fFocusSet = 0;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&this->_ahPickersDismissed);
  this->_timerSetFocus._hAction = v2;
  this->_timerSetFocus._pInvoker = (DirectUI::IDUIActionInvokeHelper *)v2;
  *(_QWORD *)&this->_timerSetFocus._flDuration = v2;
  this->_peInitialFocus = (DirectUI::Element *)v2;
  this->_dwSourcePID = (unsigned int)v2;
  CCrashDetector::CCrashDetector(&this->_monitorSourceProcess);
}

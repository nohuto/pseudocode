/*
 * XREFs of ??0SharingUI@@QEAA@XZ @ 0x1803AC304
 * Callers:
 *     ??$CreateAndInit@VSharingUI@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803AB8F0 (--$CreateAndInit@VSharingUI@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803AC04C (--0-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x1803AC258 (--0FlowUIBase@@QEAA@XZ.c)
 */

void __fastcall SharingUI::SharingUI(SharingUI *this)
{
  const char *v2; // rdx
  bool v3; // r8

  FlowUIBase::FlowUIBase(this);
  this->__vftable = (SharingUI_vtbl *)SharingUI::`vftable';
  this->_rgpszDataFormats._parray = 0LL;
  this->_rgpszDataFormats._celem = 0LL;
  this->_rgpszDataFormats._parrayT = 0LL;
  this->_rgpszDataFormats._celemCapacity = 0LL;
  this->_rgpszFileExtensions._parray = 0LL;
  this->_rgpszFileExtensions._celem = 0LL;
  this->_rgpszFileExtensions._parrayT = 0LL;
  this->_rgpszFileExtensions._celemCapacity = 0LL;
  this->_spTileFactory.ptr_ = 0LL;
  this->_spSqmWriter.ptr_ = 0LL;
  this->_spSelectorFlyout.ptr_ = 0LL;
  this->_timerShowProgress._hAction = 0LL;
  this->_timerShowProgress._pInvoker = 0LL;
  *(_QWORD *)&this->_timerShowProgress._flDuration = 1056964608LL;
  this->_timerShowProgressMinimum._hAction = 0LL;
  this->_timerShowProgressMinimum._pInvoker = 0LL;
  *(_QWORD *)&this->_timerShowProgressMinimum._flDuration = 1071225242LL;
  this->_timerShowProgressMaximum._hAction = 0LL;
  this->_timerShowProgressMaximum._pInvoker = 0LL;
  *(_QWORD *)&this->_timerShowProgressMaximum._flDuration = 1085276160LL;
  this->_peCurrentContent = 0LL;
  this->_peCurrent = 0LL;
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &this->_modernShareFlow,
    v2,
    v3);
  this->_modernShareFlow.__vftable = (ModernShareTelemetry::ModernShareFlow_vtbl *)ModernShareTelemetry::ModernShareFlow::`vftable';
  this->_uxSurface = SUS_SHARE;
}

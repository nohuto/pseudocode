/*
 * XREFs of ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803DDF78
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x1803DDEA8 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180032390 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@D.c)
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18005E10C (--0srwlock@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->__vftable = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::UI::SoftLanding::ICourtesyEngine>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->_ullExpirationDelayInHundredNanosecond = 0LL;
  this->_ullIntervalInHundredNanosecond = 0LL;
  this->_ullVisibleExpirationInHundredNanosecond = 0LL;
  this->_lItemVisibleCount = 0;
  this->_rgItemFileTimes = 0LL;
  this->_dwItemCount = 0;
  this->__vftable = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic_vtbl *)Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  this->_dwIntervalItemCount = 3;
  wil::srwlock::srwlock((CSRWLock *)&this->_lock);
}

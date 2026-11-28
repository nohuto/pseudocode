/*
 * XREFs of ??0CSoftLandingQueryEntry@@QEAA@XZ @ 0x1803DFA0C
 * Callers:
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x1803DF828 (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingQueryEntry@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1803DF9DC (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingQueryEntry.c)
 */

void __fastcall CSoftLandingQueryEntry::CSoftLandingQueryEntry(CSoftLandingQueryEntry *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingQueryEntry>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingQueryEntry>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->__vftable = (CSoftLandingQueryEntry_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingQueryEntry>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->_type = -1;
  this->_pszName = 0LL;
  this->_pszClassName = 0LL;
  this->_pszAutomationId = 0LL;
  this->__vftable = (CSoftLandingQueryEntry_vtbl *)CSoftLandingQueryEntry::`vftable';
  *(_WORD *)&this->_rootElement = 256;
  this->_useRegExForId = 0;
}

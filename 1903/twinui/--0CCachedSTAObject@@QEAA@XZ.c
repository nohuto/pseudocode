/*
 * XREFs of ??0CCachedSTAObject@@QEAA@XZ @ 0x1802698D4
 * Callers:
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180269EF8 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall CCachedSTAObject::CCachedSTAObject(CCachedSTAObject *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  this->_cRef = 1;
  this->__vftable = (CCachedSTAObject_vtbl *)CCachedSTAObject::`vftable';
  this->_tlsThreadRef = 0;
  this->_punkCached = 0LL;
  this->_fInitialized = 0;
  this->_ulCoInitSpyCookie.QuadPart = 0LL;
}

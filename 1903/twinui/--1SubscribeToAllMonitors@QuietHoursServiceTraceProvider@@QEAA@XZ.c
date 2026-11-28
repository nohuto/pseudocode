/*
 * XREFs of ??1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x18002DC6C
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18002DAD0 (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002DD14 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 */

void __fastcall QuietHoursServiceTraceProvider::SubscribeToAllMonitors::~SubscribeToAllMonitors(
        QuietHoursServiceTraceProvider::SubscribeToAllMonitors *this)
{
  this->__vftable = (QuietHoursServiceTraceProvider::SubscribeToAllMonitors_vtbl *)QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

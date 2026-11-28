/*
 * XREFs of ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180365B10
 * Callers:
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::__lambda_63030fa907f968c45a3b9e72269f6326_ @ 0x1800BE954 (_lambda_63030fa907f968c45a3b9e72269f6326_--__lambda_63030fa907f968c45a3b9e72269f6326_.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18036D680 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$0 @ 0x18036D9EC (_ClickNote--Launch_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180365F0C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::~Launched(ClickNoteLogTelemetry::Launched *this)
{
  this->__vftable = (ClickNoteLogTelemetry::Launched_vtbl *)ClickNoteLogTelemetry::Launched::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

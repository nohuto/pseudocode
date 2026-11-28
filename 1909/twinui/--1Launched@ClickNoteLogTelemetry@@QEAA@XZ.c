/*
 * XREFs of ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180364C70
 * Callers:
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::__lambda_63030fa907f968c45a3b9e72269f6326_ @ 0x1800C3050 (_lambda_63030fa907f968c45a3b9e72269f6326_--__lambda_63030fa907f968c45a3b9e72269f6326_.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18036C7E0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$0 @ 0x18036CB4C (_ClickNote--Launch_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036506C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::~Launched(ClickNoteLogTelemetry::Launched *this)
{
  *(_QWORD *)this = &ClickNoteLogTelemetry::Launched::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

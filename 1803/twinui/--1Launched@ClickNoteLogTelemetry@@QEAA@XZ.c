/*
 * XREFs of ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1802E3CB4
 * Callers:
 *     _lambda_f052fc953b0d0a87dba0329574aa2659_::__lambda_f052fc953b0d0a87dba0329574aa2659_ @ 0x1802E3C08 (_lambda_f052fc953b0d0a87dba0329574aa2659_--__lambda_f052fc953b0d0a87dba0329574aa2659_.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1802EAF30 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$0 @ 0x1802EB296 (_ClickNote--Launch_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802E473C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::~Launched(ClickNoteLogTelemetry::Launched *this)
{
  *(_QWORD *)this = &ClickNoteLogTelemetry::Launched::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

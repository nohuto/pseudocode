/*
 * XREFs of ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180344734
 * Callers:
 *     _lambda_a210f6f32ec33f812c0b06e25050d4b8_::__lambda_a210f6f32ec33f812c0b06e25050d4b8_ @ 0x180344674 (_lambda_a210f6f32ec33f812c0b06e25050d4b8_--__lambda_a210f6f32ec33f812c0b06e25050d4b8_.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18034C690 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$0 @ 0x18034C9FC (_ClickNote--Launch_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18034511C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::~Launched(ClickNoteLogTelemetry::Launched *this)
{
  *(_QWORD *)this = &ClickNoteLogTelemetry::Launched::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

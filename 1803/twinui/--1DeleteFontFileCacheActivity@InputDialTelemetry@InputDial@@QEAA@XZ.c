/*
 * XREFs of ??1DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1801F8A50
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x1801F8B3C (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 *     _InputDialUtilityHelpers::DeleteCustomFontFileCache_::_1_::dtor$0 @ 0x1801F8E47 (_InputDialUtilityHelpers--DeleteCustomFontFileCache_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801E75A0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::~DeleteFontFileCacheActivity(
        InputDial::InputDialTelemetry::DeleteFontFileCacheActivity *this)
{
  *(_QWORD *)this = &InputDial::InputDialTelemetry::DeleteFontFileCacheActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

/*
 * XREFs of ??1DefaultAssociationsOnCreate@OpenWithTelemetry@@QEAA@XZ @ 0x1803EFA80
 * Callers:
 *     _CDefaultAssociationsProfileHandler::OnCreate_::_1_::dtor$0 @ 0x1803F0EF4 (_CDefaultAssociationsProfileHandler--OnCreate_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A2B84 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall OpenWithTelemetry::DefaultAssociationsOnCreate::~DefaultAssociationsOnCreate(
        OpenWithTelemetry::DefaultAssociationsOnCreate *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::DefaultAssociationsOnCreate::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

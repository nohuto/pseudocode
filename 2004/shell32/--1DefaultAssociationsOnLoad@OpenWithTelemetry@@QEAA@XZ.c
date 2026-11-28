/*
 * XREFs of ??1DefaultAssociationsOnLoad@OpenWithTelemetry@@QEAA@XZ @ 0x1800A2888
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800A2660 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     _CDefaultAssociationsProfileHandler::OnLoad_::_1_::dtor$0 @ 0x18013BE0B (_CDefaultAssociationsProfileHandler--OnLoad_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A2B84 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall OpenWithTelemetry::DefaultAssociationsOnLoad::~DefaultAssociationsOnLoad(
        OpenWithTelemetry::DefaultAssociationsOnLoad *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::DefaultAssociationsOnLoad::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

/*
 * XREFs of ??1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ @ 0x18006A0D0
 * Callers:
 *     ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x180069410 (-SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _ComponentUIPlugin::SubscribeToServices_::_1_::dtor$0 @ 0x1800C54D4 (_ComponentUIPlugin--SubscribeToServices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006A1A4 (-Destroy@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 */

void __fastcall CUITelemetry::SuscribeToComponentRelationshipStore::~SuscribeToComponentRelationshipStore(
        CUITelemetry::SuscribeToComponentRelationshipStore *this)
{
  *(_QWORD *)this = &CUITelemetry::SuscribeToComponentRelationshipStore::`vftable';
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}

/*
 * XREFs of ??1SuscribeToComponentRelationshipStore@CUITelemetry@@QEAA@XZ @ 0x18012EE24
 * Callers:
 *     ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x180132130 (-SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _ComponentUIPlugin::SubscribeToServices_::_1_::dtor$0 @ 0x18013241A (_ComponentUIPlugin--SubscribeToServices_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012F50C (-Destroy@-$ActivityBase@VCUITelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 */

void __fastcall CUITelemetry::SuscribeToComponentRelationshipStore::~SuscribeToComponentRelationshipStore(
        CUITelemetry::SuscribeToComponentRelationshipStore *this)
{
  *(_QWORD *)this = &CUITelemetry::SuscribeToComponentRelationshipStore::`vftable';
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CUITelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

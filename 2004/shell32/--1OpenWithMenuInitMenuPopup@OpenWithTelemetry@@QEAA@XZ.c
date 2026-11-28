/*
 * XREFs of ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1803AF208
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803AFCB8 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     _COpenWithMenu::InitMenuPopup_::_1_::dtor$0 @ 0x1803B0268 (_COpenWithMenu--InitMenuPopup_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A2B84 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup(
        OpenWithTelemetry::OpenWithMenuInitMenuPopup *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

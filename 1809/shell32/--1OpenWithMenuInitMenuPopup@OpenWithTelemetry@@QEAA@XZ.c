/*
 * XREFs of ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x180376928
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x18037734C (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180062258 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup(
        OpenWithTelemetry::OpenWithMenuInitMenuPopup *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)this);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

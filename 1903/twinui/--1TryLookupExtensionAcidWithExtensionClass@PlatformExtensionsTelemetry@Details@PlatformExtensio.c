/*
 * XREFs of ??1TryLookupExtensionAcidWithExtensionClass@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ @ 0x1801D14F8
 * Callers:
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801D2310 (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801CE524 (-Destroy@-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows.c)
 */

void __fastcall Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::~TryLookupExtensionAcidWithExtensionClass(
        Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass *this)
{
  this->__vftable = (Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass_vtbl *)Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry::TryLookupExtensionAcidWithExtensionClass::`vftable';
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Windows::Internal::PlatformExtensions::Details::PlatformExtensionsTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

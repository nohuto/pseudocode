/*
 * XREFs of ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x1803BFF5C
 * Callers:
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x1803BFE40 (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 *     ??4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803C0050 (--4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803C10F0 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802EE2AC (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 */

void __fastcall CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline(
        CloudFilesTelemetry::MakeAvailableOffline *this)
{
  *(_QWORD *)this = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

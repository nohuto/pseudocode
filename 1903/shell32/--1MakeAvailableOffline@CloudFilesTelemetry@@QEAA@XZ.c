/*
 * XREFs of ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x1803BE998
 * Callers:
 *     ??1CAvailabilityVerbBase@@UEAA@XZ @ 0x1803BE87C (--1CAvailabilityVerbBase@@UEAA@XZ.c)
 *     ??4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803BEA8C (--4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BFB20 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802F3D7C (-Destroy@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 */

void __fastcall CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline(
        CloudFilesTelemetry::MakeAvailableOffline *this)
{
  *(_QWORD *)this = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}

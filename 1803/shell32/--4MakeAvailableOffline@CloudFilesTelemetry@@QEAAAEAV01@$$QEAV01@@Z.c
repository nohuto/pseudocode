/*
 * XREFs of ??4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18035A2AC
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x18035AE40 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180359B60 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0_ea_180359B60.c)
 *     ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x18035A1D4 (--1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18035A1FC (--4-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

__int64 __fastcall CloudFilesTelemetry::MakeAvailableOffline::operator=(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1,
    *(_DWORD *)(a1 + 32) != 0);
  v5[0] = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(a1, a2);
  CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFilesTelemetry::MakeAvailableOffline *)v5);
  return a1;
}

/*
 * XREFs of ??1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ @ 0x1805586C8
 * Callers:
 *     ?IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z @ 0x1805587A8 (-IsFileTrusted@@YAJPEBGPEAW4_FileTrustStatus@@W4_FileApplicationType@@PEAW4_FileMarkType@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180558674 (--1-$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 *     ?Destroy@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180558710 (-Destroy@-$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$shared_object@V?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180559814 (-reset@-$shared_object@V-$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall HvsiFileTrustTelemetry::IsFileTrustedCheck::~IsFileTrustedCheck(
        HvsiFileTrustTelemetry::IsFileTrustedCheck *this)
{
  *(_QWORD *)this = &HvsiFileTrustTelemetry::IsFileTrustedCheck::`vftable';
  wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((HvsiFileTrustTelemetry::IsFileTrustedCheck *)((char *)this + 8));
}

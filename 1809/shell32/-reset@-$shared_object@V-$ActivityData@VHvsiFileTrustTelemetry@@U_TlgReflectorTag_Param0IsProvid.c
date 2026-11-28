/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180559814
 * Callers:
 *     ??1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ @ 0x1805586C8 (--1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180558710 (-Destroy@-$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180558674 (--1-$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        CZeroInitNew::operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}

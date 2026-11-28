/*
 * XREFs of ?Destroy@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180558710
 * Callers:
 *     ??1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ @ 0x1805586C8 (--1IsFileTrustedCheck@HvsiFileTrustTelemetry@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801A17D4 (-LockExclusive@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?SetUnhandledException@?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180558F30 (-SetUnhandledException@-$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VHvsiFileTrustTelemetry@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180559814 (-reset@-$shared_object@V-$ActivityData@VHvsiFileTrustTelemetry@@U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        __int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 304);
  if ( !*(_QWORD *)(a1 + 304) )
    goto LABEL_9;
  wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_9:
    if ( **(_DWORD **)(a1 + 48) == 1 )
    {
      wil::ActivityBase<HvsiFileTrustTelemetry,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<HvsiFileTrustTelemetry,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
}

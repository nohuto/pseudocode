/*
 * XREFs of ?Destroy@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002D6EC
 * Callers:
 *     ??1Initialization@BannerTelemetry@@QEAA@XZ @ 0x18002D360 (--1Initialization@BannerTelemetry@@QEAA@XZ.c)
 *     _lambda_07579e966cc2827f70049d382fdfee89_::operator() @ 0x18002D38C (_lambda_07579e966cc2827f70049d382fdfee89_--operator().c)
 *     ??1DataModelLoad@BannerTelemetry@@QEAA@XZ @ 0x18002D524 (--1DataModelLoad@BannerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800255C8 (-reset@-$shared_object@V-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?LockExclusive@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003D494 (-LockExclusive@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?SetStopResult@?$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18003F330 (-SetStopResult@-$ActivityData@VBannerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rdx
  char v5; // si
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_2;
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    SRWLock);
  if ( *v1 && **v1 == 1 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    wil::details::shared_object<wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v5 )
  {
LABEL_2:
    v3 = a1[6];
    if ( *v3 == 1 )
    {
      LODWORD(SRWLock[0]) = *((_DWORD *)v3 + 21);
      v4 = 2147942974LL;
      if ( SLODWORD(SRWLock[0]) < 0 )
        v4 = LODWORD(SRWLock[0]);
      wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BannerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v3,
        v4,
        SRWLock);
      (*((void (__fastcall **)(volatile signed __int32 **))*a1 + 1))(a1);
    }
  }
}

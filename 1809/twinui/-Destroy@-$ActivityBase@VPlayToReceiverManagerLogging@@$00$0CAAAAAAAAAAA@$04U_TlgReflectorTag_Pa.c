/*
 * XREFs of ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004D334
 * Callers:
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x18004D308 (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ??1SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x1800504C4 (--1SubscribeToShellReadyWnfActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008CE04 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800081D8 (-LockExclusive@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180093C6C (-reset@-$shared_object@V-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0Is.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?SetUnhandledException@?$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180159150 (-SetUnhandledException@-$ActivityData@VModernShareLogging@@U_TlgReflectorTag_Param0IsProviderTyp.c)
 */

void __fastcall wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        __int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  RTL_SRWLOCK *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 304);
  if ( !*(_QWORD *)(a1 + 304) )
    goto LABEL_9;
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    (__int64)v4);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<PlayToReceiverManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PlayToReceiverManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v4);
  if ( v3 )
  {
LABEL_9:
    if ( **(_DWORD **)(a1 + 48) == 1 )
    {
      wil::ActivityBase<ModernShareLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
}

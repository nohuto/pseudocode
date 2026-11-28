/*
 * XREFs of ?Destroy@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x14004D22C
 * Callers:
 *     ??1AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x14004D1C4 (--1AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400857BC (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x14004D2BC (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1400716A8 (-LockExclusive@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 *     ?SetUnhandledException@?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x1400726EC (-SetUnhandledException@-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        __int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 304);
  if ( !*(_QWORD *)(a1 + 304) )
    goto LABEL_9;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v3 )
  {
LABEL_9:
    if ( **(_DWORD **)(a1 + 48) == 1 )
    {
      wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
}

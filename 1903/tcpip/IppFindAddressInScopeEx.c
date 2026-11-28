/*
 * XREFs of IppFindAddressInScopeEx @ 0x1C00BFA78
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00945B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindAddressInScope @ 0x1C00BFA4C (IppFindAddressInScope.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C009485C (IppFindAddressOnInterfaceEx.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0097224 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, char *a3)
{
  __int64 v5; // r12
  __int64 AddressOnInterface; // rsi
  char *v7; // r14
  int v8; // ebp
  char *v9; // rdi
  unsigned int v10; // eax
  bool v12; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  KIRQL NewIrql; // [rsp+80h] [rbp+8h]
  KIRQL v16; // [rsp+98h] [rbp+20h]

  v5 = 0LL;
  AddressOnInterface = 0LL;
  v16 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 144));
  v7 = *(char **)(a1 + 160);
  if ( v7 == (char *)(a1 + 160) )
    goto LABEL_15;
  v8 = a2 & 0xFFFFFFF;
  do
  {
    v9 = v7 - 168;
    if ( v8 )
    {
      v10 = a2 >> 28;
      if ( a2 >> 28 <= 1 )
      {
        v12 = v8 == *((_DWORD *)v9 + 2);
        goto LABEL_19;
      }
      if ( v10 < 0xE && a2 != *(_DWORD *)&v9[4 * v10 + 768] )
      {
        v12 = 0;
LABEL_19:
        if ( !v12 )
          goto LABEL_12;
      }
    }
    if ( *(_DWORD *)(*((_QWORD *)v9 + 5) + 20LL) == 24 )
    {
      v5 = (__int64)(v7 - 168);
    }
    else
    {
      NewIrql = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedIncrement((volatile signed __int32 *)v9 + 98);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v9 + 48) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v9 + 98);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9 + 48, &LockHandle);
        _InterlockedIncrement((volatile signed __int32 *)v9 + 98);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(v7 - 168, a3);
      _InterlockedDecrement((volatile signed __int32 *)v9 + 98);
      KeLowerIrql(NewIrql);
      if ( AddressOnInterface )
        goto LABEL_15;
    }
LABEL_12:
    v7 = *(char **)v7;
  }
  while ( v7 != (char *)(a1 + 160) );
  if ( v5 )
    AddressOnInterface = IppFindAddressOnInterfaceEx(v5, (__int64)a3);
LABEL_15:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
  KeLowerIrql(v16);
  return AddressOnInterface;
}

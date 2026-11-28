/*
 * XREFs of IppProcessSessionState @ 0x1C00716B8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C017F860 (IppInspectBuildHeaders.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 */

__int64 __fastcall IppProcessSessionState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  int v6; // eax
  int v8; // eax
  KIRQL v9; // r14
  unsigned __int16 v10; // ax
  char *PoolWithTagPriority; // rax
  char *v12; // rbp
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  char *v15; // rax
  char *v16; // rbp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+68h] [rbp+10h]

  v3 = 0;
  if ( (*(_BYTE *)(a3 + 176) & 2) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a3 + 36) == -1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 168))(a3 + 224) == 3 )
    {
      v8 = *(__int16 *)(a2 + 40);
      *(_DWORD *)(a3 + 36) = v8;
      if ( !v8 )
        *(_BYTE *)(a3 + 178) |= 0x10u;
    }
    else
    {
      *(_DWORD *)(a3 + 36) = *(__int16 *)(a2 + 42);
    }
  }
  v6 = *(_DWORD *)(a2 + 44);
  HIWORD(v18) = HIWORD(v6);
  if ( (*(_BYTE *)(a3 + 89) & 8) != 0 )
  {
    BYTE1(v18) = BYTE1(v6) | 8;
    LOBYTE(v18) = v6 ^ (v6 ^ *(_BYTE *)(a3 + 88)) & 4;
    v6 = v18;
  }
  *(_DWORD *)(a3 + 88) = v6;
  if ( !*(_WORD *)(a2 + 52) && !*(_WORD *)(a2 + 66) )
    return 0LL;
  v9 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 120));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a2 + 112)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 112), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 120));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !*(_QWORD *)(a3 + 72) )
  {
    v10 = *(_WORD *)(a2 + 52);
    if ( v10 )
    {
      PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v10, 0x676E7049u, LowPoolPriority);
      v12 = PoolWithTagPriority;
      if ( !PoolWithTagPriority )
        goto LABEL_22;
      memmove(PoolWithTagPriority, *(const void **)(a2 + 56), *(unsigned __int16 *)(a2 + 52));
      *(_QWORD *)(a3 + 72) = v12;
      *(_WORD *)(a3 + 48) = *(_WORD *)(a2 + 52);
      v13 = *(_WORD *)(a2 + 64);
      if ( v13 )
        *(_QWORD *)(a3 + 240) = &v12[v13];
    }
  }
  *(_BYTE *)(a3 + 177) ^= (*(_BYTE *)(a3 + 177) ^ (16 * *(_BYTE *)(a2 + 80))) & 0x10;
  if ( *(_QWORD *)(a3 + 80) )
    goto LABEL_21;
  v14 = *(_WORD *)(a2 + 66);
  if ( !v14 )
    goto LABEL_21;
  v15 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v14, 0x676E7049u, LowPoolPriority);
  v16 = v15;
  if ( v15 )
  {
    memmove(v15, *(const void **)(a2 + 72), *(unsigned __int16 *)(a2 + 66));
    *(_QWORD *)(a3 + 80) = v16;
    *(_WORD *)(a3 + 50) = *(_WORD *)(a2 + 66);
    *(_QWORD *)(a3 + 240) = v16 + 8;
    goto LABEL_21;
  }
LABEL_22:
  v3 = -1073741670;
LABEL_21:
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 120));
  KeLowerIrql(v9);
  return v3;
}

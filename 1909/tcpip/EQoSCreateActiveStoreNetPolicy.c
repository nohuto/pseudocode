/*
 * XREFs of EQoSCreateActiveStoreNetPolicy @ 0x1C016DC90
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1C0171BC0 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C016D8FC (EQoSCleanupPolicyTable.c)
 *     EQoSCreateNetPolicy @ 0x1C016DFD0 (EQoSCreateNetPolicy.c)
 *     EQoSDeleteAppName @ 0x1C016E394 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C016E4C8 (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C016E604 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C016F7E0 (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C016F8F8 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C016F994 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSCleanupQoSProfile @ 0x1C0174C48 (EQoSCleanupQoSProfile.c)
 *     EQoSCreateQoSProfile @ 0x1C0174DAC (EQoSCreateQoSProfile.c)
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        unsigned int Size,
        _QWORD *a6,
        __int64 a7,
        __int64 a8,
        PVOID P)
{
  _QWORD *v9; // rdi
  _QWORD *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rsi
  int PolicyTable; // ebx
  PVOID *i; // rbx
  _QWORD *v19; // rbx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  volatile signed __int32 *v22; // rcx
  _QWORD *v23; // rax
  PVOID *v24; // rdx
  PVOID v25; // [rsp+48h] [rbp-41h] BYREF
  PVOID v26; // [rsp+50h] [rbp-39h]
  __int64 v27; // [rsp+58h] [rbp-31h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h]
  _QWORD v29[2]; // [rsp+68h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF

  v9 = P;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v29[0] = 0LL;
  v29[1] = 0LL;
  if ( P )
    *(_QWORD *)P = 0LL;
  v14 = v29;
  if ( a6 )
    v14 = a6;
  result = EQoSGetAppName(v14, a2, &P);
  if ( (int)result >= 0 )
  {
    v16 = a8;
    PolicyTable = EQoSCreateQoSProfile(a8, &v25);
    if ( PolicyTable >= 0 )
    {
      KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
      while ( dword_1C02073E8 )
        ;
      if ( a1 )
      {
        for ( i = (PVOID *)EQoSPolicyTableList; ; i = (PVOID *)*i )
        {
          if ( i == &EQoSPolicyTableList )
            goto LABEL_14;
          v26 = i;
          if ( EQoSpLookupNetPolicyInNetBlockListByName(i + 5, a2, a1) )
            break;
        }
        PolicyTable = -1073741635;
      }
      else
      {
LABEL_14:
        PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, Size);
        if ( PolicyTable >= 0 )
        {
          PolicyTable = EQoSCreateNetPolicy(a1, a2, a3, (_DWORD)P, a7, (__int64)&v25, (__int64)&v27);
          if ( PolicyTable >= 0 )
          {
            v19 = v26;
            EQoSInsertNetPolicyBlock(v26, v27);
            v20 = v28;
            if ( v28 )
            {
              v21 = *(_QWORD **)(v28 + 8);
              if ( *v21 != v28 )
                goto LABEL_38;
              *v19 = v28;
              v19[1] = v21;
              *v21 = v19;
              *(_QWORD *)(v20 + 8) = v19;
            }
            _InterlockedExchangeAdd(&EQoSpPolicyCount, 1u);
            if ( *(_DWORD *)(v16 + 8) != -1 || *(_QWORD *)(v16 + 16) != -1LL )
              _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, 1u);
            EQoSpIncrementPolicyEpoch();
            PolicyTable = 0;
            if ( v9 )
              *v9 = v27;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( PolicyTable >= 0 )
      {
LABEL_32:
        if ( P )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
            EQoSDeleteAppName(P);
        }
        return (unsigned int)PolicyTable;
      }
    }
    v22 = (volatile signed __int32 *)v25;
    if ( !v25 )
    {
LABEL_30:
      if ( v28 )
      {
        a6 = 0LL;
        EQoSCleanupPolicyTable(v26, (__int64)&a6);
      }
      goto LABEL_32;
    }
    v23 = *(_QWORD **)v25;
    if ( *(PVOID *)(*(_QWORD *)v25 + 8LL) == v25 )
    {
      v24 = (PVOID *)*((_QWORD *)v25 + 1);
      if ( *v24 == v25 )
      {
        *v24 = v23;
        v23[1] = v24;
        if ( _InterlockedDecrement(v22 + 8) == 1 )
          EQoSCleanupQoSProfile(v25);
        goto LABEL_30;
      }
    }
LABEL_38:
    __fastfail(3u);
  }
  return result;
}

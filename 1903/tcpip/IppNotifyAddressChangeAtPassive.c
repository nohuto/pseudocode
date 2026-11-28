/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C008FB40
 * Callers:
 *     <none>
 * Callees:
 *     IppGetScopeId @ 0x1C0040164 (IppGetScopeId.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006DCA0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNsiClientContext @ 0x1C007CADC (IppDereferenceNsiClientContext.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C007E278 (IppDereferenceNlClient.c)
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppGetEffectiveDadState @ 0x1C008FFCC (IppGetEffectiveDadState.c)
 *     IppUpdateFlAddressList @ 0x1C008FFEC (IppUpdateFlAddressList.c)
 *     IppScheduleWolWorkItem @ 0x1C00D01C4 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(_QWORD *P)
{
  int v1; // r12d
  __int64 v3; // rdi
  bool v4; // r14
  KSPIN_LOCK *v5; // rbx
  bool v6; // si
  __int64 v7; // r13
  int ScopeId; // ebx
  _QWORD *v9; // r8
  __int64 v10; // r9
  int v11; // ecx
  bool v12; // zf
  __int64 v13; // rcx
  __int16 v14; // r14
  __int16 v15; // ax
  __int64 v16; // rdx
  int v17; // ebx
  _QWORD *v18; // rbx
  _QWORD *v19; // r12
  void (__fastcall *v20)(__int64 *); // rax
  KSPIN_LOCK *v21; // rbx
  __int64 *v22; // rsi
  __int64 v23; // r8
  void (__fastcall *v24)(__int64 *); // rax
  void (__fastcall *v25)(__int64 *); // rax
  __int16 v26; // si
  KIRQL NewIrql[4]; // [rsp+28h] [rbp-99h] BYREF
  unsigned int EffectiveDadState; // [rsp+2Ch] [rbp-95h] BYREF
  __int64 v29; // [rsp+30h] [rbp-91h]
  __int64 v30; // [rsp+38h] [rbp-89h]
  KSPIN_LOCK *v31; // [rsp+40h] [rbp-81h]
  KSPIN_LOCK v32; // [rsp+48h] [rbp-79h]
  __int64 v33; // [rsp+50h] [rbp-71h] BYREF
  __int64 v34; // [rsp+58h] [rbp-69h]
  __int64 v35; // [rsp+60h] [rbp-61h]
  _QWORD v36[8]; // [rsp+68h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+A8h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-1h] BYREF
  KSPIN_LOCK v39; // [rsp+D8h] [rbp+17h] BYREF
  _QWORD v40[2]; // [rsp+E0h] [rbp+1Fh] BYREF

  memset(v36, 0, sizeof(v36));
  v3 = P[2];
  v39 = 0LL;
  v40[0] = 0LL;
  LOBYTE(v1) = 0;
  v40[1] = 0LL;
  v4 = 0;
  v5 = *(KSPIN_LOCK **)(v3 + 8);
  v6 = 0;
  v31 = v5;
  LODWORD(v29) = v1;
  v32 = *v5;
  v7 = *(_QWORD *)(v32 + 40);
  *(_WORD *)&NewIrql[2] = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v30 = *(_QWORD *)(v7 + 17424);
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( IppWolDebugEnabled && *((_DWORD *)P + 6) == 2 )
  {
    memset(&v37, 0, sizeof(v37));
    KeAcquireInStackQueuedSpinLock(v5 + 48, &v37);
    while ( *((_DWORD *)v5 + 98) )
      ;
    *(_BYTE *)(v3 + 200) |= 8u;
    KeReleaseInStackQueuedSpinLock(&v37);
  }
  EffectiveDadState = IppGetEffectiveDadState(v3);
  ScopeId = IppGetScopeId(v5, **(_QWORD **)(v3 + 16));
  if ( RoReferenceEx((volatile signed __int32 *)(v7 + 17432)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(v30 + 80)) )
    {
      WORD1(v36[1]) = v10;
      HIDWORD(v36[3]) = v10;
      HIDWORD(v36[4]) = v10;
      v36[7] = v10;
      v36[0] = *v9;
      LOWORD(v36[1]) = v10 + 10;
      HIDWORD(v36[1]) = *((_DWORD *)P + 6);
      v36[2] = &v39;
      v39 = v31[2];
      memmove(v40, **(const void ***)(v3 + 16), *(unsigned __int16 *)&NewIrql[2]);
      v11 = 24;
      v12 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL) == 2;
      LODWORD(v36[4]) = 1;
      if ( v12 )
        v11 = 16;
      v36[5] = &EffectiveDadState;
      v36[6] = 0x400000004LL;
      LODWORD(v36[3]) = v11;
      LODWORD(v36[7]) = *(_DWORD *)v32;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v30 + 8) + 8LL))(v36);
      v13 = v30;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 80), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v13 + 88), 0, 0);
    }
    IppDereferenceNsiClientContext(v7);
  }
  if ( *(_DWORD *)(v3 + 104) == 4 && *((_DWORD *)v31 + 8) )
  {
    v14 = *(_WORD *)(v3 + 56);
    v15 = v14 | 2;
    v4 = (v14 & 2) == 0;
  }
  else
  {
    v26 = *(_WORD *)(v3 + 56);
    v15 = v26 & 0xFFFD;
    v6 = (v26 & 2) != 0;
  }
  v16 = *(_QWORD *)(v3 + 16);
  *(_WORD *)(v3 + 56) = v15;
  v17 = ScopeId & 0xFFFFFFF;
  if ( v17 != (*(_DWORD *)(v16 + 8) & 0xFFFFFFF) )
  {
    v6 = 1;
    v4 = 1;
    *(_DWORD *)(v16 + 8) = v17 | *(_DWORD *)(v16 + 8) & 0xF0000000;
  }
  v18 = (_QWORD *)(v7 + 464);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 448), NewIrql);
  if ( (_QWORD *)*v18 != v18 )
  {
    v19 = (_QWORD *)*v18;
    do
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(v19 - 2)
                                                   + 532LL
                                                   + ((unsigned __int64)*(unsigned __int16 *)(v19[3] + 4LL) << 6))) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
        KeLowerIrql(NewIrql[0]);
        v33 = v19[2];
        v35 = EffectiveDadState | 0xFF00000000LL;
        v34 = v3;
        if ( v6 )
        {
          v25 = *(void (__fastcall **)(__int64 *))(v19[3] + 80LL);
          if ( v25 )
            v25(&v33);
        }
        if ( v4 )
        {
          v24 = *(void (__fastcall **)(__int64 *))(v19[3] + 72LL);
          if ( v24 )
            v24(&v33);
        }
        HIDWORD(v35) = *((_DWORD *)P + 6);
        v20 = *(void (__fastcall **)(__int64 *))(v19[3] + 88LL);
        if ( v20 )
          v20(&v33);
        NewIrql[0] = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v7 + 448));
        IppDereferenceNlClient(v19 - 2);
      }
      v19 = (_QWORD *)*v19;
    }
    while ( v19 != (_QWORD *)(v7 + 464) );
    LOBYTE(v1) = v29;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 456));
  KeLowerIrql(NewIrql[0]);
  if ( (v4 ^ v6) == 1 )
    IppUpdateFlAddressList(*(_QWORD *)(v3 + 8));
  if ( (P[3] & 0xFFFFFFFD) == 0 )
  {
    v21 = v31;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v22 = (__int64 *)(v31 + 48);
    KeAcquireInStackQueuedSpinLock(v31 + 48, &LockHandle);
    while ( *((_DWORD *)v22 + 2) )
      ;
    if ( (*((_BYTE *)v21 + 420) & 4) != 0 && !*((_DWORD *)P + 6) && *(int *)(v3 + 104) >= 3 )
    {
      LOBYTE(v1) = 40;
      if ( *(_DWORD *)(v3 + 104) != 3 )
        LOBYTE(v1) = 8;
      LOBYTE(v23) = v1;
      IppScheduleWolWorkItem(0LL, v3, v23);
    }
    if ( (*(_BYTE *)(v3 + 56) & 0x20) != 0 && *((_DWORD *)P + 6) == 2
      || !*((_DWORD *)P + 6) && *(_DWORD *)(v3 + 104) == 2 )
    {
      IppScheduleWolWorkItem(0LL, v3, (unsigned __int8)v1 | 0x10u);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceLocalAddress(v3);
  ExFreePoolWithTag(P, 0x676E7049u);
}

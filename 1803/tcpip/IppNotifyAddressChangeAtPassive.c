/*
 * XREFs of IppNotifyAddressChangeAtPassive @ 0x1C00805B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppGetEffectiveDadState @ 0x1C0032120 (IppGetEffectiveDadState.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNlClient @ 0x1C007886C (IppDereferenceNlClient.c)
 *     IppUpdateFlAddressList @ 0x1C00809F4 (IppUpdateFlAddressList.c)
 *     IppDereferenceNsiClientContext @ 0x1C008C774 (IppDereferenceNsiClientContext.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppScheduleWolWorkItem @ 0x1C014A6F4 (IppScheduleWolWorkItem.c)
 */

void __fastcall IppNotifyAddressChangeAtPassive(_QWORD *P)
{
  __int64 v1; // rdi
  bool v3; // r14
  KSPIN_LOCK *v4; // r12
  bool v5; // si
  __int64 v6; // r15
  int ScopeId; // ebx
  int v8; // ecx
  bool v9; // zf
  __int64 v10; // rcx
  __int16 v11; // r14
  __int16 v12; // ax
  __int64 v13; // rdx
  int v14; // ebx
  _QWORD *v15; // rbx
  _QWORD *v16; // r12
  void (__fastcall *v17)(_QWORD *); // rax
  void (__fastcall *v18)(_QWORD *); // rax
  void (__fastcall *v19)(_QWORD *); // rax
  __int16 v20; // si
  int v21; // eax
  KIRQL NewIrql[8]; // [rsp+28h] [rbp-99h] BYREF
  __int64 v23; // [rsp+30h] [rbp-91h]
  KSPIN_LOCK v24; // [rsp+38h] [rbp-89h]
  _QWORD v25[2]; // [rsp+40h] [rbp-81h] BYREF
  int v26; // [rsp+50h] [rbp-71h]
  int v27; // [rsp+54h] [rbp-6Dh]
  KSPIN_LOCK *v28; // [rsp+58h] [rbp-69h]
  _QWORD v29[8]; // [rsp+68h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+A8h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-1h] BYREF
  KSPIN_LOCK v32; // [rsp+D8h] [rbp+17h] BYREF
  _QWORD v33[2]; // [rsp+E0h] [rbp+1Fh] BYREF

  v1 = P[2];
  v32 = 0LL;
  v33[0] = 0LL;
  v33[1] = 0LL;
  v3 = 0;
  v4 = *(KSPIN_LOCK **)(v1 + 8);
  v5 = 0;
  v28 = v4;
  NewIrql[1] = 0;
  v24 = *v4;
  v6 = *(_QWORD *)(v24 + 40);
  *(_WORD *)&NewIrql[2] = *(_WORD *)(*(_QWORD *)(v6 + 16) + 6LL);
  v23 = *(_QWORD *)(v6 + 17440);
  if ( IppWolDebugEnabled && *((_DWORD *)P + 6) == 2 )
  {
    KeAcquireInStackQueuedSpinLock(v4 + 48, &v30);
    while ( *((_DWORD *)v4 + 98) )
      ;
    *(_BYTE *)(v1 + 200) |= 8u;
    KeReleaseInStackQueuedSpinLock(&v30);
  }
  *(_DWORD *)&NewIrql[4] = IppGetEffectiveDadState(v1);
  ScopeId = IppGetScopeId(v4, **(_QWORD **)(v1 + 16));
  if ( RoReferenceEx((volatile signed __int32 *)(v6 + 17448)) )
  {
    if ( RoReferenceEx((volatile signed __int32 *)(v23 + 80)) )
    {
      memset(v29, 0, sizeof(v29));
      v29[0] = *(_QWORD *)v23;
      LOWORD(v29[1]) = 10;
      HIDWORD(v29[1]) = *((_DWORD *)P + 6);
      v29[2] = &v32;
      v32 = v4[2];
      memmove(v33, **(const void ***)(v1 + 16), *(unsigned __int16 *)&NewIrql[2]);
      v8 = 24;
      v9 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 4LL) == 2;
      LODWORD(v29[4]) = 1;
      if ( v9 )
        v8 = 16;
      v29[5] = &NewIrql[4];
      v29[6] = 0x400000004LL;
      LODWORD(v29[3]) = v8;
      LODWORD(v29[7]) = *(_DWORD *)v24;
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 8) + 8LL))(v29);
      v10 = v23;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 80), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v10 + 88), 0, 0);
    }
    IppDereferenceNsiClientContext(v6);
  }
  if ( *(_DWORD *)(v1 + 104) == 4 && *((_DWORD *)v4 + 8) )
  {
    v11 = *(_WORD *)(v1 + 56);
    v12 = v11 | 2;
    v3 = (v11 & 2) == 0;
  }
  else
  {
    v20 = *(_WORD *)(v1 + 56);
    v12 = v20 & 0xFFFD;
    v5 = (v20 & 2) != 0;
  }
  v13 = *(_QWORD *)(v1 + 16);
  *(_WORD *)(v1 + 56) = v12;
  v14 = ScopeId & 0xFFFFFFF;
  if ( v14 != (*(_DWORD *)(v13 + 8) & 0xFFFFFFF) )
  {
    v5 = 1;
    v3 = 1;
    *(_DWORD *)(v13 + 8) = v14 | *(_DWORD *)(v13 + 8) & 0xF0000000;
  }
  v15 = (_QWORD *)(v6 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 464), NewIrql);
  if ( (_QWORD *)*v15 != v15 )
  {
    v16 = (_QWORD *)*v15;
    do
    {
      if ( RoReferenceEx((volatile signed __int32 *)(*(v16 - 2)
                                                   + 548LL
                                                   + ((unsigned __int64)*(unsigned __int16 *)(v16[3] + 4LL) << 6))) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
        KeLowerIrql(NewIrql[0]);
        v25[0] = v16[2];
        v26 = *(_DWORD *)&NewIrql[4];
        v25[1] = v1;
        v27 = 255;
        if ( v5 )
        {
          v17 = *(void (__fastcall **)(_QWORD *))(v16[3] + 80LL);
          if ( v17 )
            v17(v25);
        }
        if ( v3 )
        {
          v18 = *(void (__fastcall **)(_QWORD *))(v16[3] + 72LL);
          if ( v18 )
            v18(v25);
        }
        v27 = *((_DWORD *)P + 6);
        v19 = *(void (__fastcall **)(_QWORD *))(v16[3] + 88LL);
        if ( v19 )
          v19(v25);
        NewIrql[0] = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v6 + 464));
        IppDereferenceNlClient((PIO_WORKITEM *)v16 - 2);
      }
      v16 = (_QWORD *)*v16;
    }
    while ( v16 != (_QWORD *)(v6 + 480) );
    v4 = v28;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 472));
  KeLowerIrql(NewIrql[0]);
  if ( (v3 ^ v5) == 1 )
    IppUpdateFlAddressList(*(_QWORD *)(v1 + 8));
  if ( (P[3] & 0xFFFFFFFD) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(v4 + 48, &LockHandle);
    while ( *((_DWORD *)v4 + 98) )
      ;
    if ( (*((_BYTE *)v4 + 420) & 4) != 0 && !*((_DWORD *)P + 6) )
    {
      v21 = *(_DWORD *)(v1 + 104);
      if ( v21 >= 3 )
        IppScheduleWolWorkItem(0LL, v1);
    }
    if ( (*(_BYTE *)(v1 + 56) & 0x20) != 0 && *((_DWORD *)P + 6) == 2
      || !*((_DWORD *)P + 6) && *(_DWORD *)(v1 + 104) == 2 )
    {
      IppScheduleWolWorkItem(0LL, v1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  IppDereferenceLocalAddress(v1);
  ExFreePoolWithTag(P, 0x676E7049u);
}

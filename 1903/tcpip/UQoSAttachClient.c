/*
 * XREFs of UQoSAttachClient @ 0x1C0171D90
 * Callers:
 *     <none>
 * Callees:
 *     EQoSCreatePolicyOwner @ 0x1C00A1520 (EQoSCreatePolicyOwner.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     EQoSDeletePolicyOwner @ 0x1C016EA48 (EQoSDeletePolicyOwner.c)
 *     EQoSLookupPolicyOwner @ 0x1C016ECA0 (EQoSLookupPolicyOwner.c)
 *     WPP_SF_Zd @ 0x1C0173C3C (WPP_SF_Zd.c)
 */

__int64 __fastcall UQoSAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *P, _QWORD *a7)
{
  __int64 *v7; // r12
  __int16 *v8; // rdx
  _QWORD *v11; // r15
  unsigned __int16 v12; // r8
  int v13; // edi
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // ebx
  volatile signed __int32 *v17; // rsi
  int v18; // eax
  __int64 result; // rax
  PVOID PoolWithTag; // rax
  __int64 v21; // rdi
  __int64 *v22; // rax
  _QWORD *v23; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF

  v7 = P;
  v8 = *(__int16 **)(a3 + 32);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !P || (v11 = a7) == 0LL || !v8 || v8 == (__int16 *)-4LL )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 10;
    goto LABEL_52;
  }
  v12 = *v8;
  if ( *v8 == 1 )
  {
    if ( v8[1] == 38 )
    {
      v13 = 0x80000000;
      goto LABEL_12;
    }
LABEL_44:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_5ceebab31780378b57563945e82f2085_Traceguids,
        v12,
        (unsigned __int16)v8[1]);
    }
    return 3221225485LL;
  }
  if ( v12 != 2 || v8[1] != 44 )
    goto LABEL_44;
  v13 = 0x80000000;
  if ( *((_DWORD *)v8 + 10) )
    v13 = *((_DWORD *)v8 + 10);
LABEL_12:
  RtlInitUnicodeString(&DestinationString, v8 + 2);
  if ( (unsigned __int16)(DestinationString.Length - 1) > 0x1Fu )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 12;
    goto LABEL_52;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 16) + 4LL) != 1 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 13;
LABEL_52:
    WPP_SF_(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_5ceebab31780378b57563945e82f2085_Traceguids);
    return 3221225485LL;
  }
  v16 = 0;
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C02073D8 )
    ;
  P = (__int64 *)EQoSLookupPolicyOwner((_DWORD *)(*(_QWORD *)(a3 + 16) + 8LL));
  v17 = (volatile signed __int32 *)P;
  if ( !P )
  {
    v18 = EQoSCreatePolicyOwner(
            (__int128 *)(*(_QWORD *)(a3 + 16) + 8LL),
            (const void **)&DestinationString,
            v13,
            (__int64 *)&P);
    v17 = (volatile signed __int32 *)P;
    v16 = v18;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v16 >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x6E555145u);
    v21 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x58uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)(v21 + 16));
      *(_DWORD *)(v21 + 24) = 0;
      *(_QWORD *)(v21 + 72) = a5;
      *(_QWORD *)(v21 + 80) = a1;
      *(_DWORD *)(v21 + 32) = 1;
      *(_QWORD *)(v21 + 64) = a4;
      *(_QWORD *)(v21 + 56) = v17;
      KeAcquireInStackQueuedSpinLock(&qword_1C020C4D8, &LockHandle);
      while ( dword_1C020C4E0 )
        ;
      v22 = (__int64 *)qword_1C020C4F0;
      if ( *(__int64 **)qword_1C020C4F0 != &qword_1C020C4E8 )
        __fastfail(3u);
      *(_QWORD *)v21 = &qword_1C020C4E8;
      *(_QWORD *)(v21 + 8) = v22;
      *v22 = v21;
      qword_1C020C4F0 = v21;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v23 = *(_QWORD **)(v21 + 72);
      if ( v23 && *v23 )
        _InterlockedIncrement(&UQoSClientsToNotifyForPolicyChange);
      *v11 = &off_1C01CB320;
      result = 0LL;
      *v7 = v21;
    }
    else
    {
      if ( _InterlockedExchangeAdd(v17 + 4, 0xFFFFFFFF) == 1 )
        EQoSDeletePolicyOwner(P);
      return 3221225626LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Zd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_5ceebab31780378b57563945e82f2085_Traceguids,
        (unsigned int)&DestinationString,
        v16);
    }
    return (unsigned int)v16;
  }
  return result;
}

/*
 * XREFs of IppJoinPath @ 0x1C0070F00
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IpNlpJoinPath @ 0x1C0070EE0 (IpNlpJoinPath.c)
 *     IppCreateMulticastSessionState @ 0x1C009C024 (IppCreateMulticastSessionState.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA360 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C006D0D8 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007DACC (IppDereferenceLocalMulticastAddress.c)
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     CarReleaseCacheAwareReference @ 0x1C00816D4 (CarReleaseCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C009DC00 (IppCleanupLocalAddress.c)
 *     IppFindLocalAddress @ 0x1C00C192C (IppFindLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     IppLogSourceConstraint @ 0x1C017D65C (IppLogSourceConstraint.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v4; // ecx
  __int64 v5; // rdi
  __int64 v6; // r15
  _QWORD *v7; // r13
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v11; // rsi
  __int64 *v12; // r14
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // r12
  __int64 *v16; // rbp
  __int64 v17; // rax
  int v18; // ecx
  int Path; // ebx
  __int64 v20; // rsi
  bool v21; // cl
  unsigned __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  int v25; // ebx
  _QWORD *v26; // rax
  int ThreadObjectCompartmentId; // r14d
  _QWORD **v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // [rsp+30h] [rbp-88h]
  __int64 LocalAddress; // [rsp+38h] [rbp-80h] BYREF
  __int64 v34; // [rsp+40h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+60h] [rbp-58h] BYREF
  KIRQL v37; // [rsp+C8h] [rbp+10h]
  _WORD *v38; // [rsp+D0h] [rbp+18h]
  __int64 v39; // [rsp+D0h] [rbp+18h]
  bool v40; // [rsp+D0h] [rbp+18h]
  KIRQL v41; // [rsp+D0h] [rbp+18h]
  KIRQL v42; // [rsp+D0h] [rbp+18h]
  __int64 v43; // [rsp+D8h] [rbp+20h]
  bool v44; // [rsp+D8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 120);
  v4 = 0;
  v5 = a2;
  v34 = 0LL;
  v6 = 0LL;
  LocalAddress = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 80));
    v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 84) = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
    return 0LL;
  }
  if ( (byte_1C020ACB5 & 2) != 0 )
  {
    LOBYTE(v4) = *(_QWORD *)(a2 + 72) != 0LL;
    a2 = v4 | 4;
    if ( !*(_QWORD *)(v5 + 40) )
      a2 = v4;
    v8 = a2 | 2;
    if ( !*(_QWORD *)(v5 + 88) )
      v8 = a2;
    if ( *(_DWORD *)(v5 + 48) )
      v8 |= 8u;
  }
  v11 = *(_QWORD *)(v5 + 72);
  if ( v11 )
  {
    v12 = *(__int64 **)(v11 + 8);
    v32 = *v12;
    goto LABEL_6;
  }
  v6 = *(_QWORD *)v5;
  if ( *(_QWORD *)v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(v5 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
    v42 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v28 = (_QWORD **)(*(_QWORD *)(a1 + 17728)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17724) - 1)));
    v29 = *v28;
    if ( *v28 == v28 )
    {
LABEL_111:
      v6 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v6 = (__int64)(v29 - 6);
        if ( *((_DWORD *)v29 - 12) == ThreadObjectCompartmentId )
          break;
        v29 = (_QWORD *)*v29;
        if ( v29 == v28 )
          goto LABEL_111;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 32));
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    KeLowerIrql(v42);
  }
  v32 = v6;
  if ( !v6 )
    return 3221225485LL;
  v12 = *(__int64 **)(v5 + 40);
  v44 = *(_QWORD *)(v5 + 88) == 0LL;
  v21 = !*(_DWORD *)(v5 + 48) && !v12;
  v22 = *(unsigned int *)(v5 + 24);
  v40 = v21;
  if ( (_DWORD)v22 && (v21 || !*(_QWORD *)(v5 + 88)) )
  {
    Path = IppParseAncillaryDataForSourceAndInterface(v6, v22, *(_QWORD *)(v5 + 32), v5 + 40, v5 + 72, &LocalAddress);
    if ( Path < 0 )
      goto LABEL_28;
    v11 = LocalAddress;
    if ( (byte_1C020ACB5 & 2) != 0 && (v40 && *(_DWORD *)(v5 + 48) || v44 && *(_QWORD *)(v5 + 88) || LocalAddress) )
      v8 |= 0x10u;
  }
  v23 = *(_QWORD *)(v5 + 16);
  if ( !v23 )
  {
LABEL_52:
    if ( v12 )
      goto LABEL_54;
    goto LABEL_53;
  }
  if ( v12 )
    goto LABEL_54;
  if ( !*(_DWORD *)(v5 + 48) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(v6 + 40) + 160LL))(*(_QWORD *)(v5 + 64)) == 3 )
    {
      if ( *(_QWORD *)(v23 + 8) )
      {
        RtlAcquireReadLock((PKSPIN_LOCK)(v23 + 112));
        v30 = *(_QWORD *)(v23 + 8);
        if ( !v30 )
          goto LABEL_51;
        if ( (*(_BYTE *)(v30 + 402) & 1) != 0 )
          goto LABEL_51;
        v7 = *(_QWORD **)(v23 + 8);
        v12 = v7;
        _InterlockedIncrement((volatile signed __int32 *)(v30 + 144));
        if ( (byte_1C020ACB5 & 2) == 0 )
          goto LABEL_51;
LABEL_125:
        v8 |= 0x20u;
LABEL_51:
        _InterlockedDecrement((volatile signed __int32 *)(v23 + 120));
        KeLowerIrql(v37);
        goto LABEL_52;
      }
    }
    else if ( *(_QWORD *)(v23 + 16) )
    {
      RtlAcquireReadLock((PKSPIN_LOCK)(v23 + 112));
      v24 = *(_QWORD *)(v23 + 16);
      if ( !v24 )
        goto LABEL_51;
      v7 = *(_QWORD **)(v23 + 16);
      v12 = v7;
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 144));
      if ( (byte_1C020ACB5 & 2) == 0 )
        goto LABEL_51;
      goto LABEL_125;
    }
  }
LABEL_53:
  if ( *(_DWORD *)(v5 + 48) )
  {
    v7 = *(_QWORD **)(v5 + 40);
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7 + 36);
    }
    else
    {
      v25 = *(_DWORD *)(v5 + 48);
      if ( v25 )
      {
        v41 = KfRaiseIrql(2u);
        memset(&v36, 0, sizeof(v36));
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
        if ( !KeTestSpinLock((PKSPIN_LOCK)(v6 + 144)) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 152));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 144), &v36);
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 152));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
        }
        v26 = *(_QWORD **)(v6 + 160);
        if ( v26 == (_QWORD *)(v6 + 160) )
        {
LABEL_127:
          v7 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v7 = v26 - 21;
            if ( *((_DWORD *)v26 - 40) == v25 )
              break;
            v26 = (_QWORD *)*v26;
            if ( v26 == (_QWORD *)(v6 + 160) )
              goto LABEL_127;
          }
          _InterlockedIncrement((volatile signed __int32 *)v7 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 152));
        KeLowerIrql(v41);
      }
      else
      {
        v7 = 0LL;
      }
    }
    v12 = v7;
    if ( !v7 )
    {
      Path = -1073741811;
      goto LABEL_27;
    }
  }
LABEL_54:
  if ( !v11 )
  {
    if ( *(_QWORD *)(v5 + 88) )
    {
      LocalAddress = IppFindLocalAddress(v6, v5 + 72);
      v11 = LocalAddress;
      if ( !LocalAddress )
        goto LABEL_57;
    }
  }
LABEL_6:
  v13 = *(_DWORD *)(v5 + 56);
  v38 = *(_WORD **)(v5 + 64);
  v43 = *(_QWORD *)(v32 + 40);
  v14 = (*(__int64 (**)(void))(v43 + 152))();
  if ( v13 >= 0x10000000 )
  {
    if ( v13 >> 28 != v14 )
      goto LABEL_57;
  }
  else
  {
    v13 = v13 & 0xFFFFFFF | (v14 << 28);
  }
  if ( (v13 & 0xF0000000) != 0xE0000000 )
  {
    if ( *(_WORD *)(v43 + 28) == 23 )
    {
      if ( !*v38 && !v38[1] && !v38[2] && !v38[3] && !v38[4] && !v38[5] && !v38[6] && v38[7] == 256 )
        goto LABEL_68;
    }
    else if ( *(_BYTE *)v38 == 127 )
    {
LABEL_68:
      if ( (v13 & 0xFFFFFFF) != 0 )
        goto LABEL_57;
      v15 = v32;
      v13 ^= (v13 ^ *(_DWORD *)(v32 + 28)) & 0xFFFFFFF;
      goto LABEL_11;
    }
    v15 = v32;
    goto LABEL_11;
  }
  if ( (v13 & 0xFFFFFFF) != 0 )
    goto LABEL_57;
  v15 = v32;
  v13 ^= (v13 ^ *(_DWORD *)v32) & 0xFFFFFFF;
LABEL_11:
  if ( (byte_1C020ACB5 & 2) != 0 )
  {
    if ( v11 )
    {
      v31 = **(_QWORD **)(v11 + 16);
    }
    else
    {
      if ( !v12 )
        goto LABEL_12;
      LODWORD(v31) = 0;
    }
    IppLogSourceConstraint(v15, *(_QWORD *)(v5 + 64), v31, (_DWORD)v12, v8);
  }
LABEL_12:
  v16 = v12;
  v39 = *(_QWORD *)(v5 + 64);
  if ( !(*(unsigned int (**)(void))(*(_QWORD *)(v15 + 40) + 160LL))() )
    goto LABEL_57;
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 24) != 1 )
      goto LABEL_57;
    if ( v12 )
    {
      if ( v12 != *(__int64 **)(v11 + 8) )
        goto LABEL_57;
    }
    else
    {
      v16 = *(__int64 **)(v11 + 8);
    }
  }
  if ( v16 )
  {
    v17 = v13 >> 28;
    if ( (unsigned int)v17 <= 1 )
    {
      v18 = *((_DWORD *)v16 + 2);
    }
    else if ( (unsigned int)v17 < 0xE )
    {
      v18 = *((_DWORD *)v16 + v17 + 192) & 0xFFFFFFF;
    }
    else
    {
      v18 = *(_DWORD *)*v16;
    }
    if ( (v13 & 0xFFFFFFF) == 0 )
    {
      v13 ^= (v13 ^ v18) & 0xFFFFFFF;
      goto LABEL_23;
    }
    if ( (v13 & 0xFFFFFFF) != v18 )
    {
LABEL_57:
      Path = -1073741305;
      goto LABEL_27;
    }
  }
LABEL_23:
  if ( v11 )
    v12 = *(__int64 **)(v11 + 8);
  Path = IppFindOrCreatePath(v15, v39, v13, (_DWORD)v12, v11, (__int64)&v34);
  if ( Path == -1073741275 )
    Path = -1073741252;
LABEL_27:
  if ( v7 )
  {
    if ( *((int *)v7 + 36) <= 0 )
      goto LABEL_139;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 36, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v7[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v7);
  }
LABEL_28:
  v20 = LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_DWORD *)(LocalAddress + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(LocalAddress);
    }
    else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(LocalAddress + 32)) )
    {
      IppCleanupLocalAddress(v20);
    }
  }
  if ( !v6 )
    goto LABEL_30;
  if ( *(int *)(v6 + 32) <= 0 )
LABEL_139:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 32), 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*(PIO_WORKITEM *)(v6 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)v6);
LABEL_30:
  if ( Path >= 0 )
  {
    *(_QWORD *)(v5 + 120) = v34;
    *(_QWORD *)(v5 + 112) = 0LL;
  }
  return (unsigned int)Path;
}

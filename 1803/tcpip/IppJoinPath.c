/*
 * XREFs of IppJoinPath @ 0x1C0026090
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     IpNlpJoinPath @ 0x1C0026040 (IpNlpJoinPath.c)
 *     IppCreateMulticastSessionState @ 0x1C008A184 (IppCreateMulticastSessionState.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0032E14 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0075280 (IppParseAncillaryDataForSourceAndInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppLogSourceConstraint @ 0x1C014F7C0 (IppLogSourceConstraint.c)
 *     IppFindLocalAddress @ 0x1C015AB28 (IppFindLocalAddress.c)
 */

__int64 __fastcall IppJoinPath(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v4; // ecx
  __int64 v5; // rdi
  _QWORD *v6; // rsi
  _QWORD *v7; // rbp
  int v8; // r14d
  __int64 v9; // rdx
  __int64 v11; // r15
  _QWORD *v12; // r12
  unsigned int v13; // ebx
  int v14; // eax
  _QWORD *v15; // r13
  __int64 v16; // rax
  _QWORD *v17; // r14
  __int64 v18; // rax
  int v19; // ecx
  int Path; // ebx
  int ThreadObjectCompartmentId; // r12d
  _QWORD **v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rbx
  bool v25; // dl
  bool v26; // cl
  int v27; // eax
  IN6_ADDR *v28; // rcx
  __int64 v29; // rax
  int v30; // ebx
  KIRQL v31; // r12
  _QWORD *v32; // rax
  __int64 v33; // rdx
  __int64 LocalAddress; // rax
  __int64 v35; // r8
  _QWORD *v36; // [rsp+50h] [rbp-88h]
  __int64 v37; // [rsp+58h] [rbp-80h] BYREF
  __int64 v38; // [rsp+60h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+80h] [rbp-58h] BYREF
  KIRQL v41; // [rsp+E8h] [rbp+10h] BYREF
  IN6_ADDR *a; // [rsp+F0h] [rbp+18h]
  __int64 v43; // [rsp+F8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 120);
  v4 = 0;
  v5 = a2;
  v38 = 0LL;
  v6 = 0LL;
  v37 = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 136));
    v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v2 + 140) = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
    return 0LL;
  }
  if ( (dword_1C01E9F14 & 0x200) != 0 )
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
    v12 = *(_QWORD **)(v11 + 8);
    v36 = (_QWORD *)*v12;
    goto LABEL_6;
  }
  v6 = *(_QWORD **)v5;
  if ( *(_QWORD *)v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v6 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(v5 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, 0LL);
    LOBYTE(a) = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17744)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v22 = (_QWORD **)(*(_QWORD *)(a1 + 17736)
                    + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17732) - 1)));
    v23 = *v22;
    if ( *v22 == v22 )
    {
LABEL_99:
      v6 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v6 = v23 - 6;
        if ( *((_DWORD *)v23 - 12) == ThreadObjectCompartmentId )
          break;
        v23 = (_QWORD *)*v23;
        if ( v23 == v22 )
          goto LABEL_99;
      }
      _InterlockedIncrement((volatile signed __int32 *)v6 + 8);
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
    KeLowerIrql((KIRQL)a);
  }
  v36 = v6;
  if ( !v6 )
    return 3221225485LL;
  v24 = v5 + 40;
  v12 = *(_QWORD **)(v5 + 40);
  v25 = *(_QWORD *)(v5 + 88) == 0LL;
  LOBYTE(v43) = v25;
  v26 = !*(_DWORD *)(v5 + 48) && !v12;
  v27 = *(_DWORD *)(v5 + 24);
  LOBYTE(a) = v26;
  if ( !v27 || !v26 && !v25 )
  {
LABEL_48:
    a = *(IN6_ADDR **)(v5 + 16);
    if ( !a )
      goto LABEL_56;
    if ( v12 )
      goto LABEL_58;
    if ( !*(_DWORD *)(v5 + 48) )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(v6[5] + 176LL))(*(_QWORD *)(v5 + 64)) == 3 )
      {
        if ( *(_QWORD *)&a->u.Word[4] )
        {
          RtlAcquireReadLock((volatile signed __int32 *)&a[7], &v41);
          v28 = a;
          v33 = *(_QWORD *)&a->u.Word[4];
          if ( !v33 )
            goto LABEL_55;
          if ( (*(_BYTE *)(v33 + 402) & 1) != 0 )
            goto LABEL_55;
          v7 = *(_QWORD **)&a->u.Word[4];
          v12 = v7;
          _InterlockedIncrement((volatile signed __int32 *)(v33 + 144));
          if ( (dword_1C01E9F14 & 0x200) == 0 )
            goto LABEL_55;
LABEL_113:
          v8 |= 0x20u;
LABEL_55:
          _InterlockedDecrement((volatile signed __int32 *)&v28[7].u.Word[4]);
          KeLowerIrql(v41);
LABEL_56:
          if ( v12 )
            goto LABEL_58;
        }
      }
      else if ( *(_QWORD *)a[1].u.Byte )
      {
        RtlAcquireReadLock((volatile signed __int32 *)&a[7], &v41);
        v28 = a;
        v29 = *(_QWORD *)a[1].u.Byte;
        if ( !v29 )
          goto LABEL_55;
        v7 = *(_QWORD **)a[1].u.Byte;
        v12 = v7;
        _InterlockedIncrement((volatile signed __int32 *)(v29 + 144));
        if ( (dword_1C01E9F14 & 0x200) == 0 )
          goto LABEL_55;
        goto LABEL_113;
      }
    }
    if ( *(_DWORD *)(v5 + 48) )
    {
      v7 = *(_QWORD **)v24;
      if ( *(_QWORD *)v24 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v7 + 36);
      }
      else
      {
        v30 = *(_DWORD *)(v24 + 8);
        if ( v30 )
        {
          v31 = KfRaiseIrql(2u);
          _InterlockedIncrement((volatile signed __int32 *)v6 + 38);
          if ( !KeTestSpinLock(v6 + 18) )
          {
            _InterlockedDecrement((volatile signed __int32 *)v6 + 38);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v6 + 18, &v40);
            _InterlockedIncrement((volatile signed __int32 *)v6 + 38);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
          }
          v32 = (_QWORD *)v6[20];
          if ( v32 == v6 + 20 )
          {
LABEL_115:
            v7 = 0LL;
          }
          else
          {
            while ( 1 )
            {
              v7 = v32 - 21;
              if ( *((_DWORD *)v32 - 40) == v30 )
                break;
              v32 = (_QWORD *)*v32;
              if ( v32 == v6 + 20 )
                goto LABEL_115;
            }
            _InterlockedIncrement((volatile signed __int32 *)v7 + 36);
          }
          _InterlockedDecrement((volatile signed __int32 *)v6 + 38);
          KeLowerIrql(v31);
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
LABEL_58:
    if ( !v11 )
    {
      if ( *(_QWORD *)(v5 + 88) )
      {
        LocalAddress = IppFindLocalAddress(v6, v5 + 72);
        v37 = LocalAddress;
        v11 = LocalAddress;
        if ( !LocalAddress )
          goto LABEL_118;
      }
    }
LABEL_6:
    v13 = *(_DWORD *)(v5 + 56);
    a = *(IN6_ADDR **)(v5 + 64);
    v43 = v36[5];
    v14 = (*(__int64 (**)(void))(v43 + 168))();
    if ( v13 >> 28 )
    {
      if ( v13 >> 28 != v14 )
        goto LABEL_118;
    }
    else
    {
      v13 = v13 & 0xFFFFFFF | (v14 << 28);
    }
    if ( (v13 & 0xF0000000) == 0xE0000000 )
    {
      if ( (v13 & 0xFFFFFFF) != 0 )
        goto LABEL_118;
      v15 = v36;
      v13 ^= (v13 ^ *(_DWORD *)v36) & 0xFFFFFFF;
LABEL_11:
      if ( (dword_1C01E9F14 & 0x200) == 0 )
      {
LABEL_12:
        v16 = v15[5];
        v17 = v12;
        a = *(IN6_ADDR **)(v5 + 64);
        if ( (*(unsigned int (**)(void))(v16 + 176))() )
        {
          if ( !v11 )
            goto LABEL_17;
          if ( *(_DWORD *)(v11 + 24) == 1 )
          {
            if ( !v12 )
            {
              v17 = *(_QWORD **)(v11 + 8);
              goto LABEL_17;
            }
            if ( v12 == *(_QWORD **)(v11 + 8) )
            {
LABEL_17:
              if ( !v17 )
                goto LABEL_23;
              v18 = v13 >> 28;
              if ( (unsigned int)v18 <= 1 )
              {
                v19 = *((_DWORD *)v17 + 2);
              }
              else if ( (unsigned int)v18 < 0xE )
              {
                v19 = *((_DWORD *)v17 + v18 + 192) & 0xFFFFFFF;
              }
              else
              {
                v19 = *(_DWORD *)*v17;
              }
              if ( (v13 & 0xFFFFFFF) == 0 )
              {
                v13 ^= (v13 ^ v19) & 0xFFFFFFF;
                goto LABEL_23;
              }
              if ( (v13 & 0xFFFFFFF) == v19 )
              {
LABEL_23:
                if ( v11 )
                  v12 = *(_QWORD **)(v11 + 8);
                Path = IppFindOrCreatePath(v15, a, v13, v12, v11);
                if ( Path == -1073741275 )
                  Path = -1073741252;
                goto LABEL_27;
              }
            }
          }
        }
LABEL_118:
        Path = -1073741305;
LABEL_27:
        if ( v7 )
        {
          if ( *((int *)v7 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v7[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v7);
        }
        goto LABEL_28;
      }
      if ( v11 )
      {
        v35 = **(_QWORD **)(v11 + 16);
      }
      else
      {
        if ( !v12 )
          goto LABEL_12;
        LODWORD(v35) = 0;
      }
      IppLogSourceConstraint((_DWORD)v15, *(_QWORD *)(v5 + 64), v35, (_DWORD)v12, v8);
      goto LABEL_12;
    }
    if ( *(_WORD *)(v43 + 28) == 23 )
    {
      if ( !IN6_IS_ADDR_LOOPBACK(a) )
        goto LABEL_86;
    }
    else if ( a->u.Byte[0] != 127 )
    {
LABEL_86:
      v15 = v36;
      goto LABEL_11;
    }
    if ( (v13 & 0xFFFFFFF) != 0 )
      goto LABEL_118;
    v15 = v36;
    v13 ^= (v13 ^ *((_DWORD *)v36 + 7)) & 0xFFFFFFF;
    goto LABEL_11;
  }
  Path = IppParseAncillaryDataForSourceAndInterface(
           (_DWORD)v6,
           v27,
           *(_QWORD *)(v5 + 32),
           (int)v5 + 40,
           v5 + 72,
           (__int64)&v37);
  if ( Path >= 0 )
  {
    v11 = v37;
    if ( (dword_1C01E9F14 & 0x200) != 0
      && ((_BYTE)a && *(_DWORD *)(v5 + 48) || (_BYTE)v43 && *(_QWORD *)(v5 + 88) || v37) )
    {
      v8 |= 0x10u;
    }
    v24 = v5 + 40;
    goto LABEL_48;
  }
LABEL_28:
  if ( v37 )
    IppDereferenceLocalAddress(v37);
  if ( v6 )
  {
    if ( *((int *)v6 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v6[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v6);
  }
  if ( Path >= 0 )
  {
    *(_QWORD *)(v5 + 120) = v38;
    *(_QWORD *)(v5 + 112) = 0LL;
  }
  return (unsigned int)Path;
}

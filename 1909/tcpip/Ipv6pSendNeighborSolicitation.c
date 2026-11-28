/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1C00841A0
 * Callers:
 *     <none>
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006EB30 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00943B4 (IppCleanupNeighbor.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0096494 (IppCreateAndInitializeNeighbor.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C009DB34 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C017E254 (IppUpdateAddressTypeUnderLock.c)
 */

void __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 *a2,
        _LIST_ENTRY *a3,
        __int64 a4,
        __int64 a5,
        IN6_ADDR *Buf2,
        __int64 a7)
{
  IN6_ADDR *v7; // r13
  __int64 v9; // rdx
  __int16 v11; // r12
  __int16 v12; // r8
  UCHAR v13; // al
  unsigned __int16 v14; // si
  __int64 v15; // r14
  __int64 v16; // r12
  char *DataBuffer; // rax
  char v18; // si
  __int64 v19; // r12
  __int64 v20; // rcx
  unsigned int v21; // r12d
  __int64 v22; // rax
  __int64 v23; // r15
  unsigned int v24; // eax
  unsigned int v25; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rsi
  char v28; // al
  __int64 v29; // rax
  char v30; // r15
  int v31; // ecx
  unsigned int updated; // eax
  KIRQL NewIrql[2]; // [rsp+32h] [rbp-CEh]
  KIRQL NewIrqla; // [rsp+32h] [rbp-CEh]
  unsigned int v35; // [rsp+34h] [rbp-CCh]
  unsigned __int16 v36; // [rsp+34h] [rbp-CCh]
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  _LIST_ENTRY *v38; // [rsp+48h] [rbp-B8h]
  __int64 v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+60h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+98h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v45[28]; // [rsp+D0h] [rbp-30h] BYREF
  IN6_ADDR v46; // [rsp+1B0h] [rbp+B0h] BYREF

  v7 = Buf2;
  v9 = a2[5];
  v38 = a3;
  v11 = *((_WORD *)a2 + 61);
  v46 = (IN6_ADDR)0LL;
  v12 = *(unsigned __int8 *)(v9 + 10);
  v39 = a5;
  *(_WORD *)NewIrql = v12;
  if ( !Buf2 )
  {
    v13 = *(_BYTE *)(a7 + 13);
    v7 = &v46;
    v46 = in6addr_solicitednodemulticastprefix;
    v46.u.Byte[13] = v13;
    v46.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v9 + 36) & 0x210) != 0x10 || (v14 = v12 + 2, !a5) )
    v14 = 0;
  v35 = (unsigned __int16)(v11 + 40);
  v15 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          NetioCompleteNetBufferAndNetBufferListChain,
          0LL,
          0LL,
          0LL,
          0,
          0);
  if ( v15 )
  {
    v16 = (unsigned __int16)(v11 + v14 + 64) - v35;
    if ( (int)NetioRetreatNetBufferList(v15, v16, v35) < 0 )
    {
      NetioDereferenceNetBufferList(v15, 0LL);
    }
    else
    {
      DataBuffer = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v15 + 8), v16, 0LL, 1u, 0);
      if ( DataBuffer )
      {
        *(_QWORD *)DataBuffer = 135LL;
        *(_OWORD *)(DataBuffer + 8) = *(_OWORD *)a7;
        if ( v14 )
        {
          DataBuffer[24] = 1;
          DataBuffer[25] = v14 >> 3;
          memmove(DataBuffer + 26, (const void *)(a2[5] + 324), *(unsigned __int16 *)NewIrql);
        }
        v18 = 0;
        v19 = *a2;
        v37 = v39;
        v40 = v19;
        memset(v45, 0, 0xD8uLL);
        memset(&v43, 0, sizeof(v43));
        if ( a4 )
        {
          v30 = 0;
        }
        else
        {
          NewIrqla = KfRaiseIrql(2u);
          v21 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*a2 + 40) + 160LL))(v7);
          if ( *(char **)(*a2 + 40) == Ipv4Global && v21 == 1 )
          {
            RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2 + 96);
            updated = IppUpdateAddressTypeUnderLock(a2, v7, 1LL);
            _InterlockedDecrement((volatile signed __int32 *)a2 + 98);
            v21 = updated;
          }
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a2 + 36, &LockHandle);
          while ( *((_DWORD *)a2 + 74) )
            ;
          v22 = *a2;
          a4 = 0LL;
          Context.Signature = 0LL;
          if ( v21 == 2 )
            v21 = 1;
          v23 = a2[42];
          v36 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6LL);
          v24 = RtlCompute37Hash((unsigned int)g_37HashSeed, v7, v36);
          v25 = RtlCompute37Hash(v24, a2 + 1, 4LL) | 0x80000000;
          memset(&v41, 0, sizeof(v41));
          *(_OWORD *)&Context.ChainHead = 0LL;
          _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v23) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v23 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v23, &v41);
            _InterlockedAdd((volatile signed __int32 *)(v23 + 8), 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
          }
          NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 16), v25, &Context);
          if ( NextEntryHashTable )
          {
            do
            {
              p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
              if ( (__int64 *)NextEntryHashTable[-2].Signature == a2
                && (!v38 || p_Blink[2] == v38)
                && !memcmp(p_Blink + 17, v7, v36)
                && (!a4 || *((_DWORD *)p_Blink + 16) > *(_DWORD *)(a4 + 64)) )
              {
                a4 = (__int64)p_Blink;
              }
              NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v23 + 16), &Context);
            }
            while ( NextEntryHashTable );
            if ( a4 )
            {
              if ( *(_DWORD *)(a4 + 4) == 1 )
              {
                v28 = *(_BYTE *)(a4 + 69);
                if ( (v28 & 1) == 0 && (v28 & 8) != 0 )
                {
                  _InterlockedDecrement((volatile signed __int32 *)a2 + 77);
                  _InterlockedDecrement((volatile signed __int32 *)(a2[42] + 56));
                  if ( *((int *)a2 + 77) < 0 )
                    *((_DWORD *)a2 + 77) = 0;
                  v29 = a2[42];
                  if ( *(int *)(v29 + 56) < 0 )
                    *(_DWORD *)(v29 + 56) = 0;
                }
              }
              _InterlockedAdd((volatile signed __int32 *)(a4 + 4), 1u);
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)(v23 + 8));
          if ( !a4 )
            a4 = IppCreateAndInitializeNeighbor(a2, v38, v7, v21);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          KeLowerIrql(NewIrqla);
          if ( !a4 )
          {
            v30 = 0;
            goto LABEL_70;
          }
          v19 = v40;
          v30 = 1;
          v18 = 0;
        }
        if ( v39 )
        {
LABEL_40:
          v45[20] = v7;
          LOWORD(v45[7]) = 58;
          v45[0] = v15;
          LOWORD(v45[6]) = 2;
          v45[2] = 0LL;
          v45[3] = &IppSendDirectSessionState;
          v45[16] = v37;
          v45[5] = a4;
          v45[21] = v19;
          LOBYTE(v45[25]) = 1;
          IppSendDatagramsCommon(v20, 0, *(_QWORD *)(v19 + 40), *(_QWORD *)(*(_QWORD *)(v19 + 40) + 4256LL), v45);
          v15 = 0LL;
LABEL_41:
          if ( v15 )
            NetioDereferenceNetBufferList(v15, 0LL);
          if ( v30 )
          {
            v31 = *(_DWORD *)(a4 + 4);
            if ( v31 == 2 )
            {
              v31 = 2;
              if ( (*(_BYTE *)(a4 + 69) & 9) == 8 )
              {
                _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a4 + 8) + 308LL), 1u);
                _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 336LL) + 56LL), 1u);
                v31 = *(_DWORD *)(a4 + 4);
              }
            }
            if ( v31 <= 0 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a4 + 4), 0xFFFFFFFF) == 1 )
              IppCleanupNeighbor(a4);
          }
          if ( v18 )
            IppDereferenceLocalAddress(v37);
          ++dword_1C01FCB38;
          ++dword_1C01FCD5C;
          return;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2 + 48, &v43);
        while ( *((_DWORD *)a2 + 98) )
          ;
        *(_DWORD *)(v15 + 140) = IppFindOrCreateLocalUnspecifiedAddress(a2, &v37);
        KeReleaseInStackQueuedSpinLock(&v43);
        if ( *(int *)(v15 + 140) >= 0 )
        {
          v18 = 1;
          goto LABEL_40;
        }
LABEL_70:
        v18 = 0;
        goto LABEL_41;
      }
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
}

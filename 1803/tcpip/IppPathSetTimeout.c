/*
 * XREFs of IppPathSetTimeout @ 0x1C000D8FC
 * Callers:
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0150004 (IppPathSetStartOrContinueTimer.c)
 */

void __fastcall IppPathSetTimeout(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // r13d
  unsigned int v5; // r15d
  int v6; // ecx
  unsigned __int64 v7; // rbp
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // r12d
  unsigned int v13; // r14d
  _RTL_DYNAMIC_HASH_TABLE *v14; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rdi
  bool v17; // zf
  _DWORD *Signature; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  v5 = 1000;
  v6 = *(_DWORD *)(a2 + 320);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v6 && (int)(a3 - v6) >= 0 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(a2, &LockHandle);
    v8 = *(_DWORD *)(a2 + 420);
    *(_DWORD *)(a2 + 320) = 0;
    if ( *(_DWORD *)(a2 + 428) )
    {
      v10 = *(_DWORD *)(a2 + 328);
      if ( v8 > v10 )
      {
        v11 = v8 - v10;
        if ( v11 > 0x3E8 )
          v5 = v11;
      }
    }
    else
    {
      v9 = *(_DWORD *)(a2 + 356);
      if ( (v9 & 1) == 0 && v8 < *(_DWORD *)(a2 + 332) )
      {
LABEL_40:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        return;
      }
      *(_DWORD *)(a2 + 352) = 0;
      *(_DWORD *)(a2 + 356) = v9 & 0xFFFFFFFE;
      *(_DWORD *)(a2 + 344) = 0;
      RtlInitWeakEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
    }
    v12 = 2 * *(_DWORD *)(a2 + 332);
    v13 = IppIsServerSKU != 0 ? 120 : 20;
    v14 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 400);
    do
    {
      v15 = RtlWeaklyEnumerateEntryHashTable(v14, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
      v16 = v15;
      if ( !v15 )
        break;
      if ( a2 == a1 + 1216 )
      {
        if ( HIDWORD(v15[2].Linkage.Flink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 420) > v12 || (int)v7 - HIDWORD(v15[3].Linkage.Flink) > v13 )
          {
            LOBYTE(v15[3].Linkage.Flink) &= ~1u;
            RtlRemoveEntryHashTable(v14, v15, 0LL);
            v17 = HIDWORD(v16[2].Linkage.Flink) == 0;
            HIDWORD(v16[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v17 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v16[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
            {
              Signature = (_DWORD *)v16[2].Signature;
              if ( Signature )
              {
                if ( *Signature == 1634496585 )
                {
                  IppDereferenceLocalAddress(Signature);
                }
                else if ( *Signature == 1701736521 )
                {
                  IppDereferenceNeighbor(Signature);
                }
              }
              FsbFree(v16);
            }
            ++*(_DWORD *)(a2 + 344);
          }
          else
          {
            ++*(_DWORD *)(a2 + 352);
          }
        }
      }
      else
      {
        if ( LODWORD(v15[1].Linkage.Blink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 420) > v12 || (int)v7 - HIDWORD(v15[1].Linkage.Blink) > v13 )
          {
            RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 400), v15, 0LL);
            v17 = LODWORD(v16[1].Linkage.Blink) == 0;
            HIDWORD(v16[1].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v17 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v16[1].Linkage.Blink, 0xFFFFFFFF) == 1 )
            {
              IppCleanupPathForReuse(&v16[-5].Signature);
              FsbFree(&v16[-5].Signature);
            }
            ++*(_DWORD *)(a2 + 344);
          }
          else
          {
            ++*(_DWORD *)(a2 + 352);
          }
        }
        v14 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 400);
      }
      ++v4;
    }
    while ( v4 < v5 );
    *(_DWORD *)(a2 + 328) = *(_DWORD *)(a2 + 420);
    if ( !v16 )
    {
      RtlEndWeakEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
      *(_QWORD *)(a2 + 348) = *(unsigned int *)(a2 + 352);
      *(_DWORD *)(a2 + 324) = v7;
    }
    IppPathSetStartOrContinueTimer(a2, a3, 0LL);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 40) + 20896LL);
    ++IppTimerProtocolTimersProcessed;
    goto LABEL_40;
  }
}

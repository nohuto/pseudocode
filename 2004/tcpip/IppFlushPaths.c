/*
 * XREFs of IppFlushPaths @ 0x1C01574EC
 * Callers:
 *     IppProtocolFlushPaths @ 0x1C0159920 (IppProtocolFlushPaths.c)
 *     Ipv4SetAllPathParameters @ 0x1C018C310 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0195CE0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0045914 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0058340 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009A2BC (IppDereferenceRoute.c)
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     IppUpdatePathMtu @ 0x1C015A1D8 (IppUpdatePathMtu.c)
 */

void __fastcall IppFlushPaths(__int64 a1, _LIST_ENTRY *a2, const void *a3, _LIST_ENTRY *a4, char a5)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v11; // rsi
  bool v12; // zf
  _DWORD *Signature; // rcx
  unsigned int Blink; // edx
  ULONG_PTR v15; // rax
  _LIST_ENTRY *v16; // rcx
  _LIST_ENTRY *v17; // rcx
  _LIST_ENTRY *v18; // rcx
  __int64 Flink_high; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v21; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int16 v24; // [rsp+A0h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v24 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  memset(&Enumerator, 0, sizeof(Enumerator));
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  while ( 1 )
  {
    v20 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
    v21 = v20;
    if ( !v20 )
      break;
    v9 = v20 - 2;
    if ( a5 )
    {
      Flink = v9[7].Linkage.Flink;
      if ( !Flink || LODWORD(Flink->Flink) != 1634496585 )
        continue;
    }
    if ( a2 )
    {
      v11 = v9->Linkage.Flink;
      if ( a2 != v9->Linkage.Flink->Blink || a3 && memcmp((const void *)v9->Signature, a3, v24) )
        continue;
      if ( a4 && a4 != v11 )
        continue;
    }
    if ( LODWORD(v9[3].Linkage.Blink) == 1 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), v21, 0LL);
      v12 = LODWORD(v9[3].Linkage.Blink) == 0;
      HIDWORD(v9[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
      {
        Signature = (_DWORD *)v9[6].Signature;
        if ( Signature )
        {
          Blink = (unsigned int)v9[6].Linkage.Blink;
          if ( Blink )
          {
            v15 = v9[6].Signature;
            if ( !LOBYTE(v9[3].Linkage.Flink) && !Signature[29] && Blink > Signature[30] )
            {
              --Signature[33];
              v15 = v9[6].Signature;
            }
            --*(_DWORD *)(v15 + 124);
            Signature = (_DWORD *)v9[6].Signature;
          }
          IppDereferenceRoute((__int64)Signature);
          v9[6].Signature = 0LL;
        }
        v16 = v9[7].Linkage.Flink;
        if ( v16 )
        {
          if ( LODWORD(v16->Flink) == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v16);
          }
          else if ( LODWORD(v16->Flink) == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v16);
          }
          v9[7].Linkage.Flink = 0LL;
        }
        if ( v9->Linkage.Flink )
          IppDereferenceLocalAddress((__int64)v9->Linkage.Flink);
        v17 = v9[7].Linkage.Blink;
        if ( v17 )
          ExFreePoolWithTag(v17, 0x676E7049u);
        FsbFree(&v21[-2]);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)&v9[1]);
      v18 = v9[7].Linkage.Flink;
      if ( v18 && LODWORD(v18->Flink) == 1701736521 )
      {
        Flink_high = HIDWORD(v18[1].Flink[5].Flink);
      }
      else if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 17622LL) || (Flink_high = 0xFFFFLL, !v18) )
      {
        Flink_high = 1500LL;
      }
      IppUpdatePathMtu(&v21[-2], Flink_high);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

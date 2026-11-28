/*
 * XREFs of TxfSatisfyFlushForTopsRange @ 0x1C026710C
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C0263B90 (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsReleaseScbPagingResourcePriv @ 0x1C00515EC (NtfsReleaseScbPagingResourcePriv.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C005A104 (NtfsAcquireScbPagingResourceShared.c)
 *     LfsQueryLastLsn @ 0x1C01375E0 (LfsQueryLastLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C0164810 (TxfTransWriteLogArray.c)
 *     TxfGetImplicitTrans @ 0x1C0166028 (TxfGetImplicitTrans.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017DAE0 (TxfUpdateTopsMetadataStream.c)
 *     TxfZeroTopsPages @ 0x1C02676C8 (TxfZeroTopsPages.c)
 */

__int64 __fastcall TxfSatisfyFlushForTopsRange(__int64 a1, _RTL_BITMAP *a2, ULONG a3, ULONG a4)
{
  ULONG v4; // r15d
  ULONG v5; // ebx
  PULONG *p_Buffer; // rsi
  _WORD *PoolWithTag; // r12
  __int64 v10; // r8
  ULONG SetBits; // eax
  unsigned int v12; // r13d
  unsigned int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // ebx
  unsigned int i; // ebx
  unsigned int j; // ecx
  __int64 v18; // rdx
  unsigned int k; // edx
  ULONG m; // ebx
  unsigned int ImplicitTrans; // [rsp+94h] [rbp-84h]
  __int64 ullOffset; // [rsp+A8h] [rbp-70h] BYREF
  _WORD *v24; // [rsp+B0h] [rbp-68h]
  LONGLONG v25[2]; // [rsp+B8h] [rbp-60h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+C8h] [rbp-50h] BYREF
  CLFS_WRITE_ENTRY v27; // [rsp+D8h] [rbp-40h] BYREF

  v4 = a4;
  v5 = a3;
  p_Buffer = &a2[17].Buffer;
  v25[1] = (LONGLONG)&a2[17].Buffer;
  ImplicitTrans = 0;
  v25[0] = 0LL;
  PoolWithTag = 0LL;
  v24 = 0LL;
  BitMapHeader = 0LL;
  if ( !RtlAreBitsClear(a2 + 20, a3, a4) )
  {
    if ( a1 )
    {
      ImplicitTrans = TxfGetImplicitTrans(a1, (__int64)a2, v10, v25);
      SetBits = RtlFindSetBits((PRTL_BITMAP)(p_Buffer + 5), 1u, v5);
      if ( SetBits != -1 && SetBits >= v5 )
      {
        v4 += v5 - SetBits;
        v5 = SetBits;
      }
      v12 = v5 & 0xFFFFFFF0;
      v13 = ((v5 + v4 - 1) & 0xFFFFFFF0) + 16 - (v5 & 0xFFFFFFF0);
      v14 = v13 >> 3;
      LOWORD(v14) = (v13 >> 3) + 88;
      LODWORD(ullOffset) = v14;
      v15 = (unsigned __int16)v14;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v14, 0x3066744Eu);
      v24 = PoolWithTag;
      memset(PoolWithTag, 0, v15);
      *PoolWithTag = 1;
      *((_DWORD *)PoolWithTag + 1) = 21;
      PoolWithTag[43] = 88;
      PoolWithTag[42] = v13;
      *((_DWORD *)PoolWithTag + 20) = v12;
      BitMapHeader.Buffer = (PULONG)((char *)PoolWithTag + (unsigned __int16)PoolWithTag[43]);
      BitMapHeader.SizeOfBitMap = (unsigned __int16)PoolWithTag[42];
      for ( i = v12; i < v13 + v12; ++i )
      {
        if ( _bittest64((const signed __int64 *)p_Buffer[6], i) && !_bittest64((const signed __int64 *)p_Buffer[4], i) )
          RtlSetBits(&BitMapHeader, i - v12, 1u);
      }
      v27.Buffer = PoolWithTag;
      v27.ByteLength = (unsigned __int16)ullOffset;
      ullOffset = TxfTransWriteLogArray(v25[0], &v27, 1u, 0, a1, 0, 1, 0, 0LL).ullOffset;
      NtfsAcquireScbPagingResourceShared(a1, (__int64)*p_Buffer);
      for ( j = 0; j < 2; ++j )
      {
        v18 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v18 || v18 == *((_QWORD *)*p_Buffer + 21) )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = *((_QWORD *)*p_Buffer + 21);
          break;
        }
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)p_Buffer[1], 0);
      TxfZeroTopsPages(a2, v12, &BitMapHeader);
      for ( k = 0; k < 2; ++k )
      {
        if ( *(_QWORD *)(a1 + 8LL * k + 40) == *((_QWORD *)*p_Buffer + 21) )
          *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
      }
      ExReleaseResourceLite(*((PERESOURCE *)*p_Buffer + 2));
      TxfUpdateTopsMetadataStream(
        a1,
        (__int64)p_Buffer[1],
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        &ullOffset,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcbEx(a1, *((_QWORD *)p_Buffer[1] + 21), 0);
      for ( m = v12; m < v12 + v13; ++m )
      {
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, m - v12) )
          RtlClearBit((PRTL_BITMAP)(p_Buffer + 5), m);
      }
      p_Buffer[10] = (PULONG)LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL));
    }
    else
    {
      ImplicitTrans = -1073741443;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225853LL, 3415333LL);
      PoolWithTag = v24;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return ImplicitTrans;
}

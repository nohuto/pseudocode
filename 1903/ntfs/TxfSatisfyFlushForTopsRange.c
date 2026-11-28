/*
 * XREFs of TxfSatisfyFlushForTopsRange @ 0x1C023D05C
 * Callers:
 *     TxfAllocateTopsRange @ 0x1C0239BD8 (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsReleaseScbPagingResourcePriv @ 0x1C004DAC8 (NtfsReleaseScbPagingResourcePriv.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C0055900 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfGetImplicitTrans @ 0x1C00D9020 (TxfGetImplicitTrans.c)
 *     LfsQueryLastLsn @ 0x1C00EC480 (LfsQueryLastLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C017341C (TxfUpdateTopsMetadataStream.c)
 *     TxfZeroTopsPages @ 0x1C023D63C (TxfZeroTopsPages.c)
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
  ULONG i; // ebx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  unsigned int v19; // edx
  ULONG j; // ebx
  unsigned int ImplicitTrans; // [rsp+94h] [rbp-84h]
  __int64 ullOffset; // [rsp+A0h] [rbp-78h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp-70h]
  unsigned int v25; // [rsp+ACh] [rbp-6Ch]
  _WORD *v26; // [rsp+B0h] [rbp-68h]
  _RTL_BITMAP BitMapHeader; // [rsp+B8h] [rbp-60h] BYREF
  PULONG *v28; // [rsp+C8h] [rbp-50h]
  __int64 v29; // [rsp+D0h] [rbp-48h] BYREF
  CLFS_WRITE_ENTRY v30; // [rsp+D8h] [rbp-40h] BYREF

  v4 = a4;
  v5 = a3;
  p_Buffer = &a2[17].Buffer;
  v28 = &a2[17].Buffer;
  ImplicitTrans = 0;
  PoolWithTag = 0LL;
  v26 = 0LL;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  if ( !RtlAreBitsClear(a2 + 20, a3, a4) )
  {
    if ( a1 )
    {
      ImplicitTrans = TxfGetImplicitTrans(a1, (__int64)a2, v10, &v29);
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
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v14, 0x3066744Eu);
      v26 = PoolWithTag;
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
        if ( RtlTestBit((PRTL_BITMAP)(p_Buffer + 5), i) && !RtlTestBit((PRTL_BITMAP)(p_Buffer + 3), i) )
          RtlSetBits(&BitMapHeader, i - v12, 1u);
      }
      v30.Buffer = PoolWithTag;
      v30.ByteLength = (unsigned __int16)ullOffset;
      ullOffset = TxfTransWriteLogArray(v29, &v30, 1u, 0, a1, 0, 1, 0, 0LL).ullOffset;
      NtfsAcquireScbPagingResourceShared(a1, (__int64)*p_Buffer);
      v17 = 0;
      v24 = 0;
      while ( v17 < 2 )
      {
        v18 = *(_QWORD *)(a1 + 8LL * v17 + 40);
        if ( !v18 || v18 == *((_QWORD *)*p_Buffer + 21) )
        {
          *(_QWORD *)(a1 + 8LL * v17 + 40) = *((_QWORD *)*p_Buffer + 21);
          break;
        }
        v24 = ++v17;
      }
      NtfsAcquireExclusiveScbEx(a1, (__int64)p_Buffer[1], 0);
      TxfZeroTopsPages(a2, v12, &BitMapHeader);
      v19 = 0;
      v25 = 0;
      while ( v19 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v19 + 40) == *((_QWORD *)*p_Buffer + 21) )
          *(_QWORD *)(a1 + 8LL * v19 + 40) = 0LL;
        v25 = ++v19;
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
      for ( j = v12; j < v12 + v13; ++j )
      {
        if ( RtlTestBit(&BitMapHeader, j - v12) )
          RtlClearBit((PRTL_BITMAP)(p_Buffer + 5), j);
      }
      p_Buffer[10] = (PULONG)LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL));
    }
    else
    {
      ImplicitTrans = -1073741443;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225853LL, 3415333LL);
      PoolWithTag = v26;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return ImplicitTrans;
}

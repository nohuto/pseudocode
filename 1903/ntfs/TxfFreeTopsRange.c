/*
 * XREFs of TxfFreeTopsRange @ 0x1C023AB9C
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0056484 (TxfLogPriorToWrite.c)
 *     TxfFreeVersionInTopsStream @ 0x1C023AEBC (TxfFreeVersionInTopsStream.c)
 *     TxfRedoWriteFile @ 0x1C024AEC4 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002D57C (NtfsAcquireScbPagingResourceExclusive.c)
 */

BOOLEAN __fastcall TxfFreeTopsRange(__int64 a1, __int64 a2, unsigned __int64 *a3, unsigned int a4, int a5)
{
  char v6; // r14
  __int64 v8; // r13
  unsigned __int64 v10; // r15
  ULONG v11; // esi
  BOOLEAN result; // al
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  BOOLEAN v15; // al
  unsigned __int64 v16; // rdx
  ULONG v17; // ebx
  BOOLEAN v18; // al
  int v19; // ebx
  __int64 i; // rdx
  _DWORD *v21; // rcx
  ULONG v22; // r8d
  PVOID Buffer; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+40h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp+50h] BYREF

  v6 = a5;
  v8 = a4;
  v10 = *a3 >> 12;
  v11 = (a4 + 4095) >> 12;
  if ( (a5 & 1) != 0 )
  {
    a5 &= 0x10u;
    if ( (v6 & 0x10) == 0 )
    {
      result = NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), (v6 & 8) != 0);
      if ( !result )
        return result;
    }
    v13 = *a3;
    if ( ((*a3 + 4095) & 0xFFFFFFFFFFFFF000uLL) == *a3 )
    {
      v14 = *a3;
    }
    else
    {
      v15 = RtlTestBit((PRTL_BITMAP)(a1 + 336), v10 - 1);
      v14 = *a3;
      v16 = *a3;
      if ( v15 )
        v16 = v14 + 4095;
      v13 = v16 & 0xFFFFFFFFFFFFF000uLL;
    }
    FileOffset.QuadPart = v13;
    if ( ((v8 + v14) & 0xFFFFFFFFFFFFF000uLL) == v8 + v14 )
    {
      v17 = v8 + *(_DWORD *)a3 - v13;
    }
    else
    {
      v18 = RtlTestBit((PRTL_BITMAP)(a1 + 336), v10 + v11);
      v19 = v8 + *(_DWORD *)a3;
      if ( !v18 )
        v19 += 4095;
      v17 = (v19 & 0xFFFFF000) - FileOffset.LowPart;
    }
    if ( v17 )
    {
      CcPurgeCacheSection(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL),
        &FileOffset,
        v17,
        0);
      CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 264LL), &FileOffset, v17, 5u, &Bcb, &Buffer);
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL), &FileOffset, v17, 0LL);
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !a5 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 336), v10, v11);
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v6 & 2) != 0 )
  {
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 304), v10, v11);
    *(_DWORD *)(a1 + 300) += v11;
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v6 & 4) != 0 && *(_QWORD *)(a2 + 296) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6288LL));
    for ( i = *(_QWORD *)(a2 + 296); i; i = *(_QWORD *)(i + 24) )
    {
      v21 = *(_DWORD **)(a2 + 296);
      v22 = v11;
      if ( (unsigned __int64)v11 > *((_QWORD *)v21 + 1) )
        v22 = v21[2];
      if ( *(_QWORD *)v21 )
      {
        *(_QWORD *)(*(_QWORD *)v21 + 16LL) -= (unsigned __int64)v22 << 12;
        v21 = *(_DWORD **)(a2 + 296);
      }
      *((_QWORD *)v21 + 1) -= v22;
      v11 -= v22;
      if ( !v11 )
        break;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6288LL));
  }
  return 1;
}

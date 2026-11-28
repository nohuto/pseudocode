/*
 * XREFs of TxfFreeTopsRange @ 0x1C022F308
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0056350 (TxfLogPriorToWrite.c)
 *     TxfFreeVersionInTopsStream @ 0x1C022F63C (TxfFreeVersionInTopsStream.c)
 *     TxfRedoWriteFile @ 0x1C023F5A4 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C002C968 (NtfsAcquireScbPagingResourceExclusive.c)
 */

BOOLEAN __fastcall TxfFreeTopsRange(__int64 a1, __int64 a2, unsigned __int64 *a3, unsigned int a4, int a5)
{
  char v6; // r14
  __int64 v8; // r13
  unsigned __int64 v9; // r15
  ULONG v10; // esi
  BOOLEAN result; // al
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  BOOLEAN v14; // al
  unsigned __int64 v15; // rdx
  ULONG v16; // edi
  BOOLEAN v17; // al
  int v18; // edx
  __int64 v19; // rdi
  __int64 i; // rdx
  _QWORD *v21; // r8
  ULONG v22; // r9d
  PVOID Buffer; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+40h] BYREF
  __int64 v25; // [rsp+88h] [rbp+48h]
  PVOID Bcb; // [rsp+90h] [rbp+50h] BYREF

  v25 = a2;
  v6 = a5;
  v8 = a4;
  v9 = *a3 >> 12;
  v10 = (a4 + 4095) >> 12;
  if ( (a5 & 1) != 0 )
  {
    a5 &= 0x10u;
    if ( (v6 & 0x10) == 0 )
    {
      result = NtfsAcquireScbPagingResourceExclusive(0LL, *(_QWORD *)(a1 + 280), (v6 & 8) != 0);
      if ( !result )
        return result;
    }
    v12 = *a3;
    if ( ((*a3 + 4095) & 0xFFFFFFFFFFFFF000uLL) == *a3 )
    {
      v13 = *a3;
    }
    else
    {
      v14 = RtlTestBit((PRTL_BITMAP)(a1 + 336), v9 - 1);
      v13 = *a3;
      v15 = *a3;
      if ( v14 )
        v15 = v13 + 4095;
      v12 = v15 & 0xFFFFFFFFFFFFF000uLL;
    }
    FileOffset.QuadPart = v12;
    if ( ((v13 + v8) & 0xFFFFFFFFFFFFF000uLL) == v13 + v8 )
    {
      v16 = v8 + v13 - v12;
    }
    else
    {
      v17 = RtlTestBit((PRTL_BITMAP)(a1 + 336), v9 + v10);
      v18 = v8 + *(_DWORD *)a3;
      if ( v17 )
        v16 = (v18 & 0xFFFFF000) - FileOffset.LowPart;
      else
        v16 = ((v18 + 4095) & 0xFFFFF000) - FileOffset.LowPart;
    }
    if ( v16 )
    {
      CcPurgeCacheSection(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL),
        &FileOffset,
        v16,
        0);
      CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 264LL), &FileOffset, v16, 5u, &Bcb, &Buffer);
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL), &FileOffset, v16, 0LL);
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !a5 )
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 280) + 16LL));
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 336), v9, v10);
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v6 & 2) != 0 )
  {
    if ( (v6 & 0x20) == 0 )
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 368), 1u);
    RtlClearBits((PRTL_BITMAP)(a1 + 304), v9, v10);
    *(_DWORD *)(a1 + 300) += v10;
    if ( (v6 & 0x20) == 0 )
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 368));
  }
  if ( (v6 & 4) != 0 )
  {
    v19 = v25;
    if ( *(_QWORD *)(v25 + 296) )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6288LL));
      for ( i = *(_QWORD *)(v19 + 296); i; i = *(_QWORD *)(i + 24) )
      {
        v21 = *(_QWORD **)(v19 + 296);
        v22 = v10;
        if ( (unsigned __int64)v10 > v21[1] )
          v22 = v21[1];
        if ( *v21 )
        {
          *(_QWORD *)(*v21 + 16LL) -= (unsigned __int64)v22 << 12;
          v21 = *(_QWORD **)(v19 + 296);
        }
        v21[1] -= v22;
        v10 -= v22;
        if ( !v10 )
          break;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6288LL));
    }
  }
  return 1;
}

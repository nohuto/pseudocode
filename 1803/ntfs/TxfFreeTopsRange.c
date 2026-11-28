/*
 * XREFs of TxfFreeTopsRange @ 0x1C02066AC
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0051EEC (TxfLogPriorToWrite.c)
 *     TxfFreeVersionInTopsStream @ 0x1C0206984 (TxfFreeVersionInTopsStream.c)
 *     TxfRedoWriteFile @ 0x1C0215BBC (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsAcquireScbPagingResourceExclusive @ 0x1C00294E8 (NtfsAcquireScbPagingResourceExclusive.c)
 */

BOOLEAN __fastcall TxfFreeTopsRange(__int64 a1, __int64 a2, unsigned __int64 *a3, unsigned int a4, int a5)
{
  char v6; // r14
  __int64 v8; // r13
  unsigned __int64 v9; // r15
  ULONG v10; // esi
  BOOLEAN result; // al
  unsigned __int64 v12; // rdx
  _RTL_BITMAP *v13; // r8
  unsigned __int64 v14; // rdi
  BOOLEAN v15; // al
  unsigned __int64 v16; // rdx
  ULONG v17; // edi
  BOOLEAN v18; // al
  int v19; // edx
  __int64 v20; // rdi
  __int64 i; // rdx
  _QWORD *v22; // r8
  unsigned __int64 v23; // rcx
  PVOID Buffer; // [rsp+30h] [rbp-10h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp+40h] BYREF
  __int64 v26; // [rsp+88h] [rbp+48h]
  PVOID Bcb; // [rsp+90h] [rbp+50h] BYREF

  v26 = a2;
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
    v13 = (_RTL_BITMAP *)(a1 + 336);
    if ( ((*a3 + 4095) & 0xFFFFFFFFFFFFF000uLL) == *a3 )
    {
      v14 = *a3;
    }
    else
    {
      v15 = RtlTestBit((PRTL_BITMAP)(a1 + 336), v9 - 1);
      v14 = *a3;
      v13 = (_RTL_BITMAP *)(a1 + 336);
      v16 = *a3;
      if ( v15 )
        v16 = v14 + 4095;
      v12 = v16 & 0xFFFFFFFFFFFFF000uLL;
    }
    FileOffset.QuadPart = v12;
    if ( ((v14 + v8) & 0xFFFFFFFFFFFFF000uLL) == v14 + v8 )
    {
      v17 = v8 + v14 - v12;
    }
    else
    {
      v18 = RtlTestBit(v13, v9 + v10);
      v19 = v8 + *(_DWORD *)a3;
      if ( v18 )
        v17 = (v19 & 0xFFFFF000) - FileOffset.LowPart;
      else
        v17 = ((v19 + 4095) & 0xFFFFF000) - FileOffset.LowPart;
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
    v20 = v26;
    if ( *(_QWORD *)(v26 + 296) )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6008LL));
      for ( i = *(_QWORD *)(v20 + 296); i; i = *(_QWORD *)(i + 24) )
      {
        v22 = *(_QWORD **)(v20 + 296);
        v23 = v22[1];
        if ( v10 <= v23 )
          LODWORD(v23) = v10;
        if ( *v22 )
        {
          *(_QWORD *)(*v22 + 16LL) -= (unsigned __int64)(unsigned int)v23 << 12;
          v22 = *(_QWORD **)(v20 + 296);
        }
        v22[1] -= (unsigned int)v23;
        v10 -= v23;
        if ( !v10 )
          break;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6008LL));
    }
  }
  return 1;
}

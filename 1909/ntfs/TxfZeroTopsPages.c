/*
 * XREFs of TxfZeroTopsPages @ 0x1C023CEDC
 * Callers:
 *     TxfSatisfyFlushForTopsRange @ 0x1C023C8FC (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C024B898 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfZeroTopsPages(__int64 a1, unsigned int a2, _RTL_BITMAP *a3)
{
  ULONG v6; // esi
  ULONG SizeOfBitMap; // ebx
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER v9; // rbx
  unsigned int v10; // r14d
  LARGE_INTEGER v11; // r8
  ULONG v12; // edi
  unsigned int v13; // r9d
  PVOID v15; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-70h]
  ULONG v17; // [rsp+4Ch] [rbp-6Ch]
  int v18; // [rsp+50h] [rbp-68h]
  LARGE_INTEGER v19; // [rsp+58h] [rbp-60h] BYREF
  PVOID v20; // [rsp+60h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF
  LARGE_INTEGER v22; // [rsp+78h] [rbp-40h]
  LARGE_INTEGER v23; // [rsp+80h] [rbp-38h]
  PVOID Buffer; // [rsp+88h] [rbp-30h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp+8h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+20h] BYREF

  v6 = 0;
  FileOffset.QuadPart = 0LL;
  v19.QuadPart = 0LL;
  Bcb = 0LL;
  v15 = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  SizeOfBitMap = a3->SizeOfBitMap;
  v8.QuadPart = (unsigned __int64)a2 << 12;
  v22 = v8;
  FileOffset = v8;
  v9.QuadPart = v8.QuadPart + (SizeOfBitMap << 12);
  v23 = v9;
  v10 = a2;
  v18 = a2;
  v11 = v8;
  do
  {
    v12 = v9.LowPart - v8.LowPart;
    if ( ((v11.QuadPart ^ (v11.QuadPart + v9.LowPart - v8.LowPart - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      v12 = (v8.LowPart & 0xFFFC0000) - v8.LowPart + 0x40000;
    if ( !CcPinRead(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 264LL), &FileOffset, v12, 5u, &Bcb, &Buffer) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225705LL, 3415651LL);
      ExRaiseStatus(-1073741591);
    }
    v17 = 0;
    while ( v6 < v12 )
    {
      if ( RtlTestBit(a3, v10 - a2) )
      {
        v19.QuadPart = FileOffset.QuadPart + v6;
        if ( !CcPreparePinWrite(*(PFILE_OBJECT *)(*(_QWORD *)(a1 + 280) + 264LL), &v19, 0x1000u, 0, 1u, &v15, &v20) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225705LL, 3415688LL);
          ExRaiseStatus(-1073741591);
        }
        v13 = 0;
        v16 = 0;
        while ( v13 < 0x1000 )
        {
          *((_WORD *)v20 + ((unsigned __int64)v13 >> 1)) = 0;
          *((_WORD *)v20 + (((unsigned __int64)v13 + 2) >> 1)) = *(_WORD *)(a1 + 352);
          v13 += 512;
          v16 = v13;
        }
        CcUnpinData(v15);
        v15 = 0LL;
      }
      v6 += 4096;
      v17 = v6;
      v18 = ++v10;
    }
    CcFlushCache(
      (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 272LL) + 16LL),
      &FileOffset,
      v12,
      &IoStatus);
    v6 = 0;
    if ( IoStatus.Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)IoStatus.Status, 3415751LL);
      ExRaiseStatus(IoStatus.Status);
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    v8.QuadPart = v12 + FileOffset.QuadPart;
    FileOffset = v8;
    v11 = v8;
  }
  while ( v8.QuadPart < v9.QuadPart );
  if ( v15 )
    CcUnpinData(v15);
  return 0LL;
}

/*
 * XREFs of LfsFindLogRecord @ 0x1C011A4E8
 * Callers:
 *     LfsReadLogRecord @ 0x1C0119128 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C01197DC (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C011A2CC (LfsPinOrMapLogRecordHeader.c)
 *     LfsCopyReadLogRecord @ 0x1C018ABB0 (LfsCopyReadLogRecord.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0257E04 (LfsAllocateSpanningBuffer.c)
 *     LfsFreeSpanningBuffer @ 0x1C0257FBC (LfsFreeSpanningBuffer.c)
 */

_DWORD *__fastcall LfsFindLogRecord(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  _QWORD *v14; // r14
  __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 SpanningBuffer; // rbx
  _DWORD *result; // rax
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h]

  v20 = 0LL;
  v14 = (_QWORD *)(a2 + 8);
  v15 = *(_QWORD *)(a2 + 8);
  if ( !v15 )
  {
    LfsPinOrMapLogRecordHeader(
      (unsigned int *)a1,
      a3,
      0LL,
      (__int64)a4,
      (__int64)&v19,
      (_QWORD *)(a2 + 8),
      a2 + 16,
      (__int64)a10);
    v15 = *v14;
  }
  if ( a3 != *(_QWORD *)v15 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  v16 = *(_DWORD *)(v15 + 24) + *(unsigned __int16 *)(a1 + 96);
  if ( v16 >= *(__int64 *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (*(_BYTE *)(v15 + 40) & 1) != 0 )
  {
    SpanningBuffer = LfsAllocateSpanningBuffer(a1);
    v20 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v14, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v20 = 0LL;
    v15 = *v14;
  }
  else
  {
    if ( v16 + (*(_DWORD *)(a1 + 44) & (8 * (_DWORD)a3)) > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    *(_QWORD *)(a2 + 72) = v15 + 48;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *(_DWORD *)(v15 + 32);
  *a5 = *(_DWORD *)(*v14 + 36LL);
  *a6 = *(_QWORD *)(*v14 + 16LL);
  *a7 = *(_QWORD *)(*v14 + 8LL);
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *(_DWORD *)(*v14 + 24LL);
  return result;
}

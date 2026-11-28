/*
 * XREFs of LfsFindLogRecord @ 0x1C022327C
 * Callers:
 *     LfsReadLogRecord @ 0x1C0223438 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C022362C (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsCopyReadLogRecord @ 0x1C0166E4C (LfsCopyReadLogRecord.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C016703C (LfsPinOrMapLogRecordHeader.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0223E14 (LfsAllocateSpanningBuffer.c)
 *     LfsFreeSpanningBuffer @ 0x1C0223F8C (LfsFreeSpanningBuffer.c)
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
  __int64 **v14; // r14
  __int64 *v15; // r8
  unsigned int v16; // ecx
  char *SpanningBuffer; // rbx
  _DWORD *result; // rax
  _BYTE v19[8]; // [rsp+40h] [rbp-28h] BYREF
  char *v20; // [rsp+48h] [rbp-20h]

  v20 = 0LL;
  v14 = (__int64 **)(a2 + 8);
  v15 = *(__int64 **)(a2 + 8);
  if ( !v15 )
  {
    LfsPinOrMapLogRecordHeader((ULONG *)a1, a3, 0LL, (__int64)a4, v19, (_QWORD *)(a2 + 8), (PVOID *)(a2 + 16), a10);
    v15 = *v14;
  }
  if ( a3 != *v15 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  v16 = *((_DWORD *)v15 + 6) + *(unsigned __int16 *)(a1 + 96);
  if ( v16 >= *(__int64 *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (v15[5] & 1) != 0 )
  {
    SpanningBuffer = (char *)LfsAllocateSpanningBuffer(a1);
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
    *(_QWORD *)(a2 + 72) = v15 + 6;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *((_DWORD *)v15 + 8);
  *a5 = *((_DWORD *)*v14 + 9);
  *a6 = (*v14)[2];
  *a7 = (*v14)[1];
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *((_DWORD *)*v14 + 6);
  return result;
}

/*
 * XREFs of LfsFindLogRecord @ 0x1C024C954
 * Callers:
 *     LfsReadLogRecord @ 0x1C024CB68 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C024CD80 (LfsReadNextLogRecord.c)
 * Callees:
 *     RtlULongAdd @ 0x1C00135E0 (RtlULongAdd.c)
 *     LfsCopyReadLogRecord @ 0x1C017EEB0 (LfsCopyReadLogRecord.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C0184E84 (LfsPinOrMapLogRecordHeader.c)
 *     LfsAllocateSpanningBuffer @ 0x1C024D5F8 (LfsAllocateSpanningBuffer.c)
 *     LfsFreeSpanningBuffer @ 0x1C024D7B0 (LfsFreeSpanningBuffer.c)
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
  __int64 **v14; // r15
  __int64 *v15; // r10
  __int64 v16; // rdx
  ULONG v17; // r9d
  __int64 *v18; // r10
  char *SpanningBuffer; // rbx
  _DWORD *result; // rax
  _BYTE v21[4]; // [rsp+40h] [rbp-28h] BYREF
  ULONG pulResult; // [rsp+44h] [rbp-24h] BYREF
  char *v23; // [rsp+48h] [rbp-20h]

  v23 = 0LL;
  v14 = (__int64 **)(a2 + 8);
  v15 = *(__int64 **)(a2 + 8);
  if ( !v15 )
  {
    LfsPinOrMapLogRecordHeader(a1, a3, a3, (__int64)a4, v21, (_QWORD *)(a2 + 8), (PVOID *)(a2 + 16), a10);
    v15 = *v14;
  }
  if ( a3 != *v15 )
  {
    *a10 = 22;
    ExRaiseStatus(-1073741774);
  }
  v16 = *((unsigned int *)v15 + 6);
  if ( *(unsigned __int16 *)(a1 + 96) + v16 >= *(_QWORD *)(a1 + 368) )
  {
    *a10 = 23;
    ExRaiseStatus(-1073741774);
  }
  if ( (v15[5] & 1) != 0 )
  {
    SpanningBuffer = (char *)LfsAllocateSpanningBuffer(a1);
    v23 = SpanningBuffer;
    LfsCopyReadLogRecord(a1, *v14, SpanningBuffer, a10);
    *(_QWORD *)(a2 + 72) = SpanningBuffer;
    *(_BYTE *)(a2 + 80) = 1;
    v23 = 0LL;
    v18 = *v14;
  }
  else
  {
    if ( RtlULongAdd(*(_DWORD *)(a1 + 44) & (8 * a3), v16, &pulResult) < 0 )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    if ( RtlULongAdd(pulResult, v17, &pulResult) < 0 )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    if ( pulResult > *(_DWORD *)(a1 + 40) )
    {
      *a10 = 23;
      ExRaiseStatus(-1073741774);
    }
    *(_QWORD *)(a2 + 72) = v18 + 6;
    *(_BYTE *)(a2 + 80) = 0;
  }
  *a4 = *((_DWORD *)v18 + 8);
  *a5 = *((_DWORD *)*v14 + 9);
  *a6 = (*v14)[2];
  *a7 = (*v14)[1];
  *a9 = *(_QWORD *)(a2 + 72);
  result = a8;
  *a8 = *((_DWORD *)*v14 + 6);
  return result;
}

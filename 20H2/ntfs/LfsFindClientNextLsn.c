/*
 * XREFs of LfsFindClientNextLsn @ 0x1C0174D74
 * Callers:
 *     LfsReadNextLogRecord @ 0x1C0174B14 (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C017F1D8 (LfsPinOrMapLogRecordHeader.c)
 *     LfsSearchForwardByClient @ 0x1C028380C (LfsSearchForwardByClient.c)
 */

char __fastcall LfsFindClientNextLsn(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v7; // r10
  int v8; // eax
  _QWORD *v9; // r10
  char v10; // di
  __int64 v11; // rbx
  char v13; // al
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a2 + 30);
  v5 = 0LL;
  v14 = 0LL;
  v7 = 5 * v4;
  v8 = *(_DWORD *)(a2 + 24);
  v9 = (_QWORD *)(*(_QWORD *)(a1 + 208) + 32 * v7);
  if ( v8 <= 0 )
    goto LABEL_15;
  if ( v8 > 2 )
  {
    if ( v8 == 3 )
    {
      v13 = LfsSearchForwardByClient(a1, a2, &v14);
      v5 = v14;
      v10 = v13;
      goto LABEL_16;
    }
LABEL_15:
    v10 = 0;
LABEL_16:
    if ( !v10 )
      return v10;
    goto LABEL_11;
  }
  v10 = 1;
  v11 = *(_QWORD *)(a2 + 8);
  if ( v8 == 1 )
    v5 = *(_QWORD *)(v11 + 16);
  else
    v5 = *(_QWORD *)(v11 + 8);
  if ( v5 && v5 >= *v9 && v5 <= **(_QWORD **)(a1 + 200) )
  {
    LfsPinOrMapLogRecordHeader(a1, v5, a2 + 8, a4, (__int64)&v14, a2 + 8, a2 + 16, a4);
LABEL_11:
    *a3 = v5;
    return v10;
  }
  return 0;
}

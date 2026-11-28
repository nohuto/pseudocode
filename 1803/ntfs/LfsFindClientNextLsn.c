/*
 * XREFs of LfsFindClientNextLsn @ 0x1C02231B0
 * Callers:
 *     LfsReadNextLogRecord @ 0x1C022362C (LfsReadNextLogRecord.c)
 * Callees:
 *     LfsPinOrMapLogRecordHeader @ 0x1C016703C (LfsPinOrMapLogRecordHeader.c)
 *     LfsSearchForwardByClient @ 0x1C0223978 (LfsSearchForwardByClient.c)
 */

char __fastcall LfsFindClientNextLsn(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  int v5; // eax
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a2 + 24);
  if ( v5 <= 0 )
    goto LABEL_13;
  if ( v5 > 2 )
  {
    if ( v5 == 3 )
    {
      v6 = LfsSearchForwardByClient(a1, a2, &v10);
      goto LABEL_14;
    }
LABEL_13:
    v6 = 0;
LABEL_14:
    if ( v6 )
    {
      v8 = v10;
      goto LABEL_16;
    }
    return v6;
  }
  v6 = 1;
  v7 = *(_QWORD *)(a2 + 8);
  if ( v5 == 1 )
    v8 = *(_QWORD *)(v7 + 16);
  else
    v8 = *(_QWORD *)(v7 + 8);
  if ( v8
    && v8 >= *(_QWORD *)(*(_QWORD *)(a1 + 208) + 160LL * *(unsigned __int16 *)(a2 + 30))
    && v8 <= **(_QWORD **)(a1 + 200) )
  {
    LfsPinOrMapLogRecordHeader((ULONG *)a1, v8, a2 + 8, (__int64)a4, &v10, (_QWORD *)(a2 + 8), (PVOID *)(a2 + 16), a4);
LABEL_16:
    *a3 = v8;
    return v6;
  }
  return 0;
}

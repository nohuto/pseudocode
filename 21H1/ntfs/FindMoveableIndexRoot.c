/*
 * XREFs of FindMoveableIndexRoot @ 0x1C00E22E8
 * Callers:
 *     FindNextIndexEntry @ 0x1C00E1AA0 (FindNextIndexEntry.c)
 *     PruneIndex @ 0x1C0113540 (PruneIndex.c)
 *     DeleteSimple @ 0x1C01153E4 (DeleteSimple.c)
 *     AddToIndex @ 0x1C011EFF0 (AddToIndex.c)
 *     PushIndexRoot @ 0x1C0135820 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0135EB4 (InsertWithBufferSplit.c)
 * Callees:
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall FindMoveableIndexRoot(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v8; // r15
  void *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdx

  v6 = a3[1];
  if ( v6 && a3[11] == *(_QWORD *)(v6 + 8) )
    return *a3;
  v8 = a3[40];
  v9 = (void *)a3[2];
  a3[2] = 0LL;
  NtfsCleanupAttributeContext(a1, a3);
  memset(a3, 0, 0x58uLL);
  NtfsLookupInFileRecord(
    a1,
    *(_QWORD *)(a2 + 168),
    (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
    0x90u,
    (PCUNICODE_STRING)(a2 + 248),
    0LL,
    0,
    0LL,
    0,
    (__int64)a3);
  v10 = *a3;
  a3[40] = *a3;
  v11 = *(unsigned __int16 *)(v10 + 20) + 16LL;
  *(_QWORD *)(a3[12] + 8LL) = a3[1];
  *(_QWORD *)(a3[12] + 16LL) = v11 + v10;
  *(_QWORD *)(a3[12] + 24LL) += v10 - v8;
  a3[11] = *(_QWORD *)(a3[1] + 8LL);
  if ( v9 )
    CcUnpinData(v9);
  return v10;
}

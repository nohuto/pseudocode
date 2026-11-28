/*
 * XREFs of FsLibSummarizeStoreFlushCounters @ 0x1C014B7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibSummarizeStoreFlushCounters(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // rdx

  result = *a2;
  if ( *a2 > 0 )
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * *(unsigned __int16 *)(a1 + 36)) = result;
    v4 = *(unsigned __int16 *)(a1 + 32);
    v5 = *(_QWORD *)(a1 + 16);
    ++*(_WORD *)(a1 + 36);
    *(_QWORD *)(v5 + 8 * v4) = a2[1];
    ++*(_WORD *)(a1 + 32);
  }
  return result;
}

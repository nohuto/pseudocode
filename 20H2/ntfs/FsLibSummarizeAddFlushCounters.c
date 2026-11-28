/*
 * XREFs of FsLibSummarizeAddFlushCounters @ 0x1C0157F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibSummarizeAddFlushCounters(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int64 result; // rax

  v3 = 0LL;
  if ( a3 )
    v4 = *a3;
  else
    v4 = 0LL;
  *a1 += *a2 - v4;
  if ( a3 )
    v3 = a3[1];
  result = a2[1] - v3;
  a1[1] += result;
  return result;
}

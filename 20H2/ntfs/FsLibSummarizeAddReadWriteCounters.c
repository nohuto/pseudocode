/*
 * XREFs of FsLibSummarizeAddReadWriteCounters @ 0x1C014C5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibSummarizeAddReadWriteCounters(_QWORD *a1, _QWORD *a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 result; // rax

  v3 = 0LL;
  if ( a3 )
    v5 = *a3;
  else
    v5 = 0LL;
  *a1 += *a2 - v5;
  if ( a3 )
    v6 = a3[2];
  else
    v6 = 0LL;
  a1[2] += a2[2] - v6;
  if ( a3 )
    v3 = a3[1];
  result = a2[1] - v3;
  a1[1] += result;
  return result;
}

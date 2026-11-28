/*
 * XREFs of PerfpGetStringSize @ 0x1800EFFFC
 * Callers:
 *     PerfpAddInstanceToStream @ 0x1800EF0F0 (PerfpAddInstanceToStream.c)
 *     PerfpDuplicateString @ 0x1800EF79C (PerfpDuplicateString.c)
 *     PerfpEnumerateInstances @ 0x1800EF960 (PerfpEnumerateInstances.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpGetStringSize(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  if ( v2 > 0x7FFFFFFE )
    return 534LL;
  *a1 = 2 * v2 + 2;
  return 0LL;
}

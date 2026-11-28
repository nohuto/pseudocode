/*
 * XREFs of NtfsGetQueryFileName @ 0x1C000D820
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00D4170 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetQueryFileName(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x1000000) != 0 )
    return 0LL;
  else
    return *(_QWORD *)(a1 + 152);
}

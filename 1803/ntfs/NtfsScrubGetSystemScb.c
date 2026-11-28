/*
 * XREFs of NtfsScrubGetSystemScb @ 0x1C0042E5C
 * Callers:
 *     NtfsScrubData @ 0x1C01CC968 (NtfsScrubData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsScrubGetSystemScb(_QWORD *a1, int a2)
{
  int v2; // edx

  if ( !a2 )
    return a1[8];
  v2 = a2 - 1;
  if ( !v2 )
    return a1[9];
  if ( v2 == 1 )
    return a1[11];
  return 0LL;
}

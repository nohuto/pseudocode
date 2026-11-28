/*
 * XREFs of sub_180346E20 @ 0x180346E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180346E20(__int64 a1, const WCHAR *a2, int *a3)
{
  int v4; // eax

  if ( a2 )
    v4 = StrCmpIW(a2, *(PCWSTR *)(a1 + 16));
  else
    v4 = -1;
  *a3 = v4;
  return 0LL;
}

/*
 * XREFs of sub_180324A30 @ 0x180324A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180324A30(__int64 a1, int a2)
{
  if ( a2 == 101 )
    SetEvent(*(HANDLE *)(a1 + 24));
  return 0LL;
}

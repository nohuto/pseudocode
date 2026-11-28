/*
 * XREFs of sub_18022BF00 @ 0x18022BF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022BF00(__int64 a1, int a2)
{
  if ( a2 == 200 )
  {
    *(_DWORD *)(a1 + 32) = 1;
    SetEvent(*(HANDLE *)(a1 + 24));
  }
  return 0LL;
}

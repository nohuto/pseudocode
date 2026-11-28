/*
 * XREFs of sub_18054F730 @ 0x18054F730
 * Callers:
 *     sub_18013A7F0 @ 0x18013A7F0 (sub_18013A7F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054F730(__int64 a1, UINT_PTR a2)
{
  if ( a2 == 32772 )
  {
    KillTimer(*(HWND *)(a1 + 240), 0x8004uLL);
    *(_DWORD *)(a1 + 496) &= ~0x20u;
  }
  else
  {
    if ( a2 != 32774 )
      return sub_180549480(a1 + 376, a2);
    KillTimer(*(HWND *)(a1 + 240), 0x8006uLL);
    *(_DWORD *)(a1 + 496) &= ~0x40u;
  }
  return 1LL;
}

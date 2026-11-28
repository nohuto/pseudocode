/*
 * XREFs of sub_180075D64 @ 0x180075D64
 * Callers:
 *     sub_180075D40 @ 0x180075D40 (sub_180075D40.c)
 *     sub_1800917E0 @ 0x1800917E0 (sub_1800917E0.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall sub_180075D64(__int64 a1, __int64 a2)
{
  UINT DoubleClickTime; // eax

  if ( *(_DWORD *)(a1 + 904) )
    return sub_18007609C(a1, a2);
  *(_DWORD *)(a1 + 1320) |= a2;
  DoubleClickTime = GetDoubleClickTime();
  return SetTimer(*(HWND *)(a1 + 632), 6uLL, DoubleClickTime >> 1, 0LL);
}

/*
 * XREFs of sub_18047AAE0 @ 0x18047AAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803243C8 @ 0x1803243C8 (sub_1803243C8.c)
 *     sub_1804A9940 @ 0x1804A9940 (sub_1804A9940.c)
 */

__int64 __fastcall sub_18047AAE0(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rbx

  v4 = 0LL;
  if ( a2 == 21 || a2 == 26 || a2 == 126 )
  {
    sub_1803243C8(*(HWND *)(a1 + 8), a2, a3, a4);
  }
  else
  {
    if ( a2 == 276 )
      return 1LL;
    return sub_1804A9940();
  }
  return v4;
}

/*
 * XREFs of sub_18040711C @ 0x18040711C
 * Callers:
 *     sub_180406180 @ 0x180406180 (sub_180406180.c)
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     sub_180407500 @ 0x180407500 (sub_180407500.c)
 */

void __fastcall sub_18040711C(__int64 a1, HWND a2)
{
  if ( !*(_DWORD *)(a1 + 280) )
  {
    if ( (unsigned int)sub_180407500() )
      *(_QWORD *)(a1 + 272) = SetTimer(a2, 1uLL, 0x64u, 0LL);
  }
}

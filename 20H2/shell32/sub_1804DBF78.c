/*
 * XREFs of sub_1804DBF78 @ 0x1804DBF78
 * Callers:
 *     sub_1804DB530 @ 0x1804DB530 (sub_1804DB530.c)
 *     sub_1804DB5A0 @ 0x1804DB5A0 (sub_1804DB5A0.c)
 *     sub_1804DB620 @ 0x1804DB620 (sub_1804DB620.c)
 *     sub_1804DB6D0 @ 0x1804DB6D0 (sub_1804DB6D0.c)
 *     sub_1804DBB40 @ 0x1804DBB40 (sub_1804DBB40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804DBF78(__int64 a1)
{
  if ( (**(_DWORD **)(a1 + 1048) & 0x8000) == 0 )
  {
    KillTimer(*(HWND *)(a1 + 8), 3uLL);
    SetTimer(*(HWND *)(a1 + 8), 3uLL, 0xFAu, 0LL);
  }
  return 0LL;
}

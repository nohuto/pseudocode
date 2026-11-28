/*
 * XREFs of sub_1800C5A00 @ 0x1800C5A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804311F4 @ 0x1804311F4 (sub_1804311F4.c)
 */

__int64 __fastcall sub_1800C5A00(__int64 a1, int a2)
{
  HWND v3; // rbx

  if ( !a2 )
  {
    v3 = (HWND)SendMessageW(*(HWND *)(a1 + 768), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)sub_1804311F4(v3) )
      SetFocus(v3);
  }
  return 0LL;
}

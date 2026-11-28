/*
 * XREFs of sub_18021DAD0 @ 0x18021DAD0
 * Callers:
 *     sub_18021E814 @ 0x18021E814 (sub_18021E814.c)
 *     sub_18021EA74 @ 0x18021EA74 (sub_18021EA74.c)
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021DAD0(HWND hWnd, LPARAM lParam, unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx

  v5 = SendMessageW(hWnd, 0x143u, 0LL, lParam);
  v6 = v5;
  if ( v5 != -1 )
    SendMessageW(hWnd, 0x151u, v5, a3);
  return v6;
}

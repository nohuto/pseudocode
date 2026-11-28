/*
 * XREFs of sub_1803D3C64 @ 0x1803D3C64
 * Callers:
 *     sub_1803D2B30 @ 0x1803D2B30 (sub_1803D2B30.c)
 *     sub_1803D2D30 @ 0x1803D2D30 (sub_1803D2D30.c)
 *     sub_1803D2D90 @ 0x1803D2D90 (sub_1803D2D90.c)
 *     sub_1803D32F0 @ 0x1803D32F0 (sub_1803D32F0.c)
 *     sub_1803D74BC @ 0x1803D74BC (sub_1803D74BC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D3C64(__int64 a1, unsigned __int16 a2, LPARAM a3, unsigned __int16 a4)
{
  HWND v4; // rcx
  unsigned int v5; // ebx

  v4 = *(HWND *)(a1 + 104);
  v5 = 0;
  if ( v4 && !(unsigned int)SendMessageW(v4, 0x8009u, a4 | (a2 << 16), a3) )
    return (unsigned int)-2147467259;
  return v5;
}

/*
 * XREFs of sub_180311E84 @ 0x180311E84
 * Callers:
 *     sub_1803021F4 @ 0x1803021F4 (sub_1803021F4.c)
 *     sub_180314CA8 @ 0x180314CA8 (sub_180314CA8.c)
 *     sub_180318DB8 @ 0x180318DB8 (sub_180318DB8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall sub_180311E84(__int64 a1)
{
  signed int result; // eax

  result = 0;
  if ( !*(_BYTE *)(a1 + 12) )
  {
    if ( KillTimer(*(HWND *)a1, 0x64uLL) )
    {
      result = 0;
    }
    else
    {
      result = sub_180036360();
      if ( result < 0 )
        return result;
    }
    *(_DWORD *)(a1 + 8) = 0;
    *(_BYTE *)(a1 + 12) = 1;
  }
  return result;
}

/*
 * XREFs of sub_180316D90 @ 0x180316D90
 * Callers:
 *     sub_180307630 @ 0x180307630 (sub_180307630.c)
 *     sub_180309DF8 @ 0x180309DF8 (sub_180309DF8.c)
 *     sub_18030A5C4 @ 0x18030A5C4 (sub_18030A5C4.c)
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 *     sub_180318DB8 @ 0x180318DB8 (sub_180318DB8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

signed int __fastcall sub_180316D90(__int64 a1, int a2)
{
  UINT v2; // ebx
  signed int result; // eax

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 66;
  }
  else
  {
    v2 = 250;
  }
  result = 0;
  if ( *(_DWORD *)(a1 + 8) != v2 || *(_BYTE *)(a1 + 12) )
  {
    if ( (unsigned int)SetTimer(*(HWND *)a1, 0x64uLL, v2, 0LL) )
    {
      result = 0;
    }
    else
    {
      result = sub_180036360();
      if ( result < 0 )
        return result;
    }
    *(_DWORD *)(a1 + 8) = v2;
    *(_BYTE *)(a1 + 12) = 0;
  }
  return result;
}

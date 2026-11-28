/*
 * XREFs of sub_18006AC44 @ 0x18006AC44
 * Callers:
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 *     sub_1804C1900 @ 0x1804C1900 (sub_1804C1900.c)
 *     sub_1804C2300 @ 0x1804C2300 (sub_1804C2300.c)
 * Callees:
 *     sub_18006ABCC @ 0x18006ABCC (sub_18006ABCC.c)
 */

__int64 __fastcall sub_18006AC44(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  result = sub_18006ABCC((__int64)a1, a2, (int)L"TileWallpaper", 1u);
  if ( (_DWORD)result )
  {
    *a1 = 1;
  }
  else
  {
    result = sub_18006ABCC(v5, v4, (int)L"WallpaperStyle", 0xAu);
    if ( (_DWORD)result )
    {
      if ( (result & 2) != 0 )
      {
        if ( (result & 0x10) != 0 )
        {
          *a1 = 5;
        }
        else if ( (result & 8) != 0 )
        {
          *a1 = 4;
        }
        else
        {
          result = (unsigned __int64)(result & 4 | 8) >> 2;
          *a1 = result;
        }
      }
      else
      {
        *a1 = 3;
      }
    }
    else
    {
      *a1 = 0;
    }
  }
  return result;
}

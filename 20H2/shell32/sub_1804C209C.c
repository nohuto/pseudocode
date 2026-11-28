/*
 * XREFs of sub_1804C209C @ 0x1804C209C
 * Callers:
 *     sub_1800933AC @ 0x1800933AC (sub_1800933AC.c)
 *     sub_1804C2594 @ 0x1804C2594 (sub_1804C2594.c)
 *     sub_1804DFEF0 @ 0x1804DFEF0 (sub_1804DFEF0.c)
 * Callees:
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 */

__int64 __fastcall sub_1804C209C(int a1)
{
  wchar_t *v1; // rbx
  WCHAR *v2; // r9
  int v3; // ecx
  int v4; // ecx
  __int64 result; // rax

  v1 = (wchar_t *)L"0";
  if ( a1 == 1 )
  {
    v2 = (WCHAR *)L"1";
  }
  else
  {
    v2 = (WCHAR *)L"0";
    if ( a1 )
    {
      v3 = a1 - 2;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == 2 )
            v1 = L"22";
          else
            v1 = L"10";
        }
        else
        {
          v1 = L"6";
        }
      }
      else
      {
        v1 = (wchar_t *)"2";
      }
    }
  }
  result = sub_180214080(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"TileWallpaper", (BYTE *)v2);
  if ( (int)result >= 0 )
    return sub_180214080(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"WallpaperStyle", (BYTE *)v1);
  return result;
}

/*
 * XREFs of ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x1804BEB74
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x1804BECA4 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804C1A88 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall GetWallpaperDirName(unsigned __int16 *a1, signed int a2)
{
  __int64 v2; // rsi
  unsigned int v5; // ebx
  int v6; // ecx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  __int64 v9; // r9
  unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // r9
  unsigned __int16 v14; // ax
  unsigned __int16 *v15; // rax

  v2 = a2;
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion",
         L"WallPaperDir",
         2u,
         a1,
         a2) >= 0 )
    return 1LL;
  v5 = 0;
  if ( GetWindowsDirectoryW(a1, v2) )
  {
    v6 = 0;
    if ( (unsigned __int64)(v2 - 1) > 0x7FFFFFFE )
      v6 = -2147024809;
    if ( v6 < 0 )
    {
      v9 = 0LL;
    }
    else
    {
      v7 = v2;
      v8 = a1;
      if ( (_DWORD)v2 )
      {
        do
        {
          if ( !*v8 )
            break;
          ++v8;
          --v7;
        }
        while ( v7 );
      }
      v6 = -2147024809;
      v9 = 0LL;
      if ( v7 )
      {
        v6 = 0;
        v9 = v2 - v7;
      }
    }
    if ( v6 >= 0 )
    {
      v10 = &a1[v9];
      v11 = v2 - v9;
      if ( v2 != v9 )
      {
        v12 = 2147483646LL;
        v13 = (char *)((char *)L"\\Web\\Wallpaper" - (char *)v10);
        do
        {
          if ( !v12 )
            break;
          v14 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v13);
          if ( !v14 )
            break;
          *v10 = v14;
          --v12;
          ++v10;
          --v11;
        }
        while ( v11 );
      }
      v15 = v10 - 1;
      if ( v11 )
        v15 = v10;
      *v15 = 0;
      if ( v11 )
        return 1;
    }
  }
  return v5;
}

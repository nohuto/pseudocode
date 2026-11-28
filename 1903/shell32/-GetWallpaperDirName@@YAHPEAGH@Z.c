/*
 * XREFs of ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x1804C0C54
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x1804C0D84 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804C3B78 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800978F4 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall GetWallpaperDirName(LPWSTR lpBuffer, signed int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  signed int v5; // ecx
  __int64 v6; // rdx
  LPWSTR v7; // rax
  __int64 v8; // r8
  WCHAR *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // r8
  WCHAR v13; // ax
  WCHAR *v14; // rcx

  v2 = a2;
  v4 = 0;
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion",
         L"WallPaperDir",
         2u,
         lpBuffer,
         a2) < 0 )
  {
    if ( GetWindowsDirectoryW(lpBuffer, v2) )
    {
      v5 = 0;
      if ( (unsigned __int64)(v2 - 1) > 0x7FFFFFFE )
        v5 = -2147024809;
      if ( v5 < 0 )
        goto LABEL_12;
      v6 = v2;
      v7 = lpBuffer;
      if ( (_DWORD)v2 )
      {
        do
        {
          if ( !*v7 )
            break;
          ++v7;
          --v6;
        }
        while ( v6 );
      }
      v5 = v6 == 0 ? 0x80070057 : 0;
      if ( v6 )
        v8 = v2 - v6;
      else
LABEL_12:
        v8 = 0LL;
      if ( v5 >= 0 )
      {
        v9 = &lpBuffer[v8];
        v10 = v2 - v8;
        if ( v2 != v8 )
        {
          v11 = 2147483646LL;
          v12 = (char *)((char *)L"\\Web\\Wallpaper" - (char *)v9);
          do
          {
            if ( !v11 )
              break;
            v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
            if ( !v13 )
              break;
            *v9 = v13;
            --v11;
            ++v9;
            --v10;
          }
          while ( v10 );
        }
        v14 = v9 - 1;
        if ( v10 )
          v14 = v9;
        *v14 = 0;
        if ( v10 )
          return 1;
      }
    }
  }
  else
  {
    return 1;
  }
  return v4;
}

/*
 * XREFs of sub_1804E7A7C @ 0x1804E7A7C
 * Callers:
 *     sub_1804E7BAC @ 0x1804E7BAC (sub_1804E7BAC.c)
 *     sub_1804EA9EC @ 0x1804EA9EC (sub_1804EA9EC.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 */

__int64 __fastcall sub_1804E7A7C(LPWSTR lpBuffer, signed int a2)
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
  if ( sub_1800B0A1C(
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

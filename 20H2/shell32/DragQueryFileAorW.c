/*
 * XREFs of DragQueryFileAorW @ 0x1801B6E30
 * Callers:
 *     DragQueryFileA @ 0x1801B6E00 (DragQueryFileA.c)
 *     DragQueryFileW @ 0x1801B7100 (DragQueryFileW.c)
 *     sub_18022BA80 @ 0x18022BA80 (sub_18022BA80.c)
 *     sub_18026C920 @ 0x18026C920 (sub_18026C920.c)
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 *     sub_1802B15C8 @ 0x1802B15C8 (sub_1802B15C8.c)
 *     sub_18035CA58 @ 0x18035CA58 (sub_18035CA58.c)
 *     sub_18037695C @ 0x18037695C (sub_18037695C.c)
 *     sub_1804338A8 @ 0x1804338A8 (sub_1804338A8.c)
 *     sub_180434434 @ 0x180434434 (sub_180434434.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B269C @ 0x1801B269C (sub_1801B269C.c)
 */

__int64 __fastcall DragQueryFileAorW(HGLOBAL hMem, int a2, WCHAR *a3, unsigned int a4, int a5, int a6)
{
  __int64 v6; // r14
  unsigned int *v10; // rax
  int v11; // ecx
  const CHAR *v12; // rdi
  unsigned int v13; // ebx
  __int16 v14; // ax
  unsigned int v15; // eax
  unsigned int v16; // esi
  unsigned int v18; // eax
  WCHAR szShortPath[264]; // [rsp+40h] [rbp-258h] BYREF

  v6 = a4;
  v10 = (unsigned int *)GlobalLock(hMem);
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_52;
  }
  if ( *(_WORD *)v10 != 20 || (v11 = 1, !v10[4]) )
    v11 = 0;
  v12 = (char *)v10 + *v10;
  v13 = 0;
  if ( !v11 )
  {
    while ( (a2 == -1 || v13 != a2) && *v12 )
    {
      while ( *v12++ )
        ;
      ++v13;
    }
    if ( a2 == -1 )
      goto LABEL_52;
    v18 = lstrlenA(v12);
    v13 = v18;
    if ( a6 && v18 < 0x104 && GetShortPathNameA(v12, (LPSTR)szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v12 = (const CHAR *)szShortPath;
      v13 = lstrlenA((LPCSTR)szShortPath);
    }
    if ( !a5 )
    {
      v13 = MultiByteToWideChar(0, 0, v12, -1, 0LL, 0);
      if ( !v13 )
      {
        v16 = 0;
LABEL_41:
        if ( !v13 || !(_DWORD)v6 || !a3 )
          goto LABEL_52;
        if ( a5 )
          sub_1801B269C(a3, v6, (__int64)v12);
        else
          SHAnsiToUnicode(v12, a3, v6);
        goto LABEL_48;
      }
      --v13;
    }
    v16 = v13;
    goto LABEL_41;
  }
  while ( (a2 == -1 || v13 != a2) && *(_WORD *)v12 )
  {
    do
    {
      v14 = *(_WORD *)v12;
      v12 += 2;
    }
    while ( v14 );
    ++v13;
  }
  if ( a2 != -1 )
  {
    v15 = lstrlenW((LPCWSTR)v12);
    v13 = v15;
    if ( a6 && v15 < 0x104 && GetShortPathNameW((LPCWSTR)v12, szShortPath, 0x104u) - 1 <= 0x102 )
    {
      v12 = (const CHAR *)szShortPath;
      v13 = lstrlenW(szShortPath);
    }
    if ( a5 )
    {
      v13 = WideCharToMultiByte(0, 0, (LPCWCH)v12, -1, 0LL, 0, 0LL, 0LL);
      if ( !v13 )
      {
        v16 = 0;
LABEL_20:
        if ( !v13 || !(_DWORD)v6 || !a3 )
          goto LABEL_52;
        if ( a5 )
          SHUnicodeToAnsi((PCWSTR)v12, (PSTR)a3, v6);
        else
          sub_18002B728(a3, v6, (__int64)v12);
LABEL_48:
        v13 = v16;
        if ( v16 >= (int)v6 - 1 )
          v13 = v6 - 1;
        goto LABEL_52;
      }
      --v13;
    }
    v16 = v13;
    goto LABEL_20;
  }
LABEL_52:
  GlobalUnlock(hMem);
  return v13;
}

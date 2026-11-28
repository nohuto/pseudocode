/*
 * XREFs of ?_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x18044E234
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x18044C850 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_SaveDesktopOptionsState(CBackPropSheetPage *this)
{
  _DWORD *v1; // rbx
  __int64 v2; // r12
  wchar_t **v4; // r15
  __int64 v5; // r14
  __int64 v6; // rsi
  unsigned int v7; // ebp
  _DWORD *v8; // r13
  __int64 v9; // rax
  int v10; // ecx
  HWND ShellWindow; // rax
  int v13; // [rsp+30h] [rbp-478h]
  __int64 v14; // [rsp+38h] [rbp-470h]
  __int64 v15; // [rsp+40h] [rbp-468h]
  const WCHAR *v16; // [rsp+48h] [rbp-460h]
  WCHAR pszSubKey[264]; // [rsp+50h] [rbp-458h] BYREF
  WCHAR v18[264]; // [rsp+260h] [rbp-248h] BYREF

  v13 = 0;
  v1 = (_DWORD *)((char *)this + 5396);
  v2 = 0LL;
  v15 = 2LL;
  v4 = off_1805357E0;
  v5 = 662LL;
  v6 = 0x3FFFFFFFFFFFFFE8LL;
  do
  {
    StringCchPrintfW(
      pszSubKey,
      260LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      *v4);
    v7 = 0;
    v8 = &unk_180535808;
    v14 = 0LL;
    v9 = 0LL;
    do
    {
      if ( !v1[v6] )
        goto LABEL_8;
      v16 = (const WCHAR *)*((_QWORD *)v8 - 2);
      SHSetValueW(HKEY_CURRENT_USER, pszSubKey, v16, 4u, (char *)this + 8 * v2 + 8 * (int)v7 + 5296, 4u);
      v1[v6] = 0;
      v10 = 1;
      v9 = v14;
      v13 = 1;
      if ( *v8 && (*v1 & 0x100000) != 0 )
      {
        if ( !*((_DWORD *)this + 2 * v5 + 2 * v14) )
        {
          StringCchPrintfW(
            v18,
            260LL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
            v16);
          *v1 &= ~0x100000u;
          SHSetValueW(HKEY_CURRENT_USER, v18, L"Attributes", 4u, (char *)this + 8 * (int)v7 + 5396, 4u);
          v9 = v14;
LABEL_8:
          v10 = v13;
          goto LABEL_9;
        }
        v9 = v14;
      }
LABEL_9:
      ++v9;
      ++v7;
      v8 += 8;
      v14 = v9;
      v1 += 2;
    }
    while ( v7 < 6 );
    v2 += 6LL;
    v1 = (_DWORD *)((char *)this + 5396);
    ++v4;
    v6 += 12LL;
    v5 += 6LL;
    --v15;
  }
  while ( v15 );
  if ( v10 )
  {
    ShellWindow = GetShellWindow();
    PostMessageW(ShellWindow, 0x111u, 0xA220uLL, 0LL);
  }
  *((_DWORD *)this + 1348) = 0;
  return 0LL;
}

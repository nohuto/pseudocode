/*
 * XREFs of ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x1804E64AC
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x180035318 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800B3B90 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

char __fastcall _ContainsInvokeVerbs(LPCWSTR pszStr2, int *const a2, LPCWSTR *a3, unsigned int a4)
{
  __int64 v4; // rbp
  __int64 v5; // r15
  const WCHAR *v8; // rsi
  char v9; // di
  WCHAR *v10; // rbx
  PWSTR v11; // rax
  PWSTR v12; // rdi
  int *v13; // rsi
  LPCWSTR *v14; // r14
  __int64 v15; // rbx
  char v17; // [rsp+30h] [rbp-2D8h]
  unsigned __int16 v19[56]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR pszStart[264]; // [rsp+B0h] [rbp-258h] BYREF

  LOWORD(v4) = 0;
  v5 = a4;
  v17 = 0;
  v8 = pszStr2;
  v9 = 0;
  if ( (int)StringCchPrintfW(v19, 49LL, L"CLSID\\%s", pszStr2) >= 0 )
  {
    if ( SHRegGetStringEx(HKEY_CLASSES_ROOT, v19, L"ImplementsVerbs", 2u, pszStart, 0x104u) >= 0 && pszStart[0] )
    {
      v10 = pszStart;
      do
      {
        for ( ; v10; ++v10 )
        {
          if ( *v10 != 32 )
            break;
        }
        v11 = StrChrW(v10, 0x3Bu);
        v12 = v11;
        if ( v11 )
          *v11 = v4;
        if ( *v10 != (_WORD)v4 && (_DWORD)v5 )
        {
          v13 = a2;
          v14 = a3;
          v4 = v5;
          do
          {
            if ( !StrCmpICW(*v14, v10) )
            {
              v17 = 1;
              *v13 = 1;
            }
            ++v14;
            ++v13;
            --v4;
          }
          while ( v4 );
        }
        if ( !v12 )
          break;
        v10 = v12 + 1;
      }
      while ( v12[1] != (_WORD)v4 );
      v9 = v17;
      v8 = pszStr2;
    }
    if ( (_DWORD)v5 )
    {
      v15 = v5;
      do
      {
        if ( !StrCmpICW(*a3, v8) )
        {
          v9 = 1;
          *a2 = 1;
        }
        ++a3;
        ++a2;
        --v15;
      }
      while ( v15 );
    }
  }
  return v9;
}

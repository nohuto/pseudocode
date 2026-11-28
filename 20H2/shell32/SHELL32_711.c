/*
 * XREFs of SHELL32_711 @ 0x180218920
 * Callers:
 *     sub_1804B0758 @ 0x1804B0758 (sub_1804B0758.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180213840 @ 0x180213840 (sub_180213840.c)
 *     sub_180213CA0 @ 0x180213CA0 (sub_180213CA0.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 *     sub_180217164 @ 0x180217164 (sub_180217164.c)
 *     sub_18021B350 @ 0x18021B350 (sub_18021B350.c)
 */

HLOCAL __fastcall SHELL32_711(__int64 a1)
{
  int v1; // r14d
  HLOCAL result; // rax
  LPWSTR v3; // r15
  WCHAR *i; // rdi
  PWSTR v5; // rax
  PWSTR v6; // rbx
  unsigned __int64 v7; // rax
  PWSTR v8; // rax
  PWSTR v9; // rsi
  __int64 v10; // r8
  const WCHAR *FileNameW; // rax
  __int64 v12; // rdx
  WCHAR *v13; // rcx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  WCHAR *v18; // rax
  __int64 v19; // rax
  WCHAR *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  char *v23; // r9
  WCHAR v24; // ax
  WCHAR *v25; // rax
  unsigned __int16 *v26; // rsi
  WCHAR *v27; // r14
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // bx
  __int64 v30; // rcx
  WCHAR *v31; // rax
  __int64 v32; // rax
  WCHAR *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r8
  char *v36; // r9
  WCHAR v37; // ax
  WCHAR *v38; // rax
  __int64 v39; // rax
  __int64 cbData; // [rsp+28h] [rbp-E0h]
  LPWSTR lpReturnedString[2]; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t pszStr1[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR v44[264]; // [rsp+468h] [rbp+360h] BYREF

  v1 = 0;
  wcscpy(pszStr1, L".");
  result = (HLOCAL)sub_1800B1060(a1, 64, 0x1000uLL, lpReturnedString);
  if ( (int)result >= 0 )
  {
    v3 = lpReturnedString[0];
    if ( (int)GetProfileSectionW(L"Extensions", lpReturnedString[0], 0x1000u) < 4094 )
    {
      i = v3;
      if ( *v3 )
      {
        do
        {
          v5 = StrChrW_0(i, 0x3Du);
          v6 = v5;
          if ( v5 )
          {
            pszStr1[0] = 46;
            sub_180062464(&pszStr1[1], 259LL, (__int64)i, v5 - i);
            v7 = -1LL;
            do
              ++v7;
            while ( pszStr1[v7] );
            if ( v7 <= 4 )
            {
              for ( i = v6 + 1; *i == 32; ++i )
                ;
              v8 = StrChrW_0(i, 0x5Eu);
              v9 = v8;
              if ( v8 )
              {
                sub_180062464(pszPath, 260LL, (__int64)i, v8 - i);
                if ( (unsigned int)sub_180217164((__int64)pszPath) )
                {
                  if ( !sub_180213CA0((__int64)pszStr1) )
                  {
                    if ( (unsigned int)sub_180213840(pszStr1, pszPath, v10, v44, cbData, i) )
                    {
                      if ( !(unsigned int)sub_18021B350(
                                            -2147483646,
                                            (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                                            (unsigned int)pszStr1,
                                            (unsigned int)v44,
                                            260) )
                        sub_180214080(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          (BYTE *)i);
                    }
                    else
                    {
                      if ( !StrCmpICW(pszStr1, L".dgw") )
                      {
                        FileNameW = PathFindFileNameW(pszPath);
                        if ( !StrCmpICW(FileNameW, L"designw.exe ") )
                        {
                          RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, L"HDesign", 0);
                          v12 = 260LL;
                          v13 = v44;
                          do
                          {
                            if ( v12 == -2147483386 )
                              break;
                            v14 = *(WCHAR *)((char *)v13 + (char *)L"HDesign" - (char *)v44);
                            if ( !v14 )
                              break;
                            *v13++ = v14;
                            --v12;
                          }
                          while ( v12 );
                          v15 = v13 - 1;
                          if ( v12 )
                            v15 = v13;
                          *v15 = 0;
                        }
                      }
                      if ( StrCmpICW(pszStr1, L".WOC")
                        || (v16 = PathFindFileNameW(pszPath), StrCmpICW(v16, L"WINORG.EXE ")) )
                      {
                        sub_180214080(
                          HKEY_LOCAL_MACHINE,
                          L"Software\\Microsoft\\Windows\\CurrentVersion\\Extensions",
                          pszStr1,
                          (BYTE *)i);
                        v17 = 260LL;
                        v18 = pszPath;
                        do
                        {
                          if ( !*v18 )
                            break;
                          ++v18;
                          --v17;
                        }
                        while ( v17 );
                        if ( v17 )
                          v19 = 260 - v17;
                        else
                          v19 = 0LL;
                        if ( v17 )
                        {
                          v20 = &pszPath[v19];
                          v21 = 260 - v19;
                          if ( v19 != 260 )
                          {
                            v22 = 2147483646LL;
                            v23 = (char *)((char *)L"%1" - (char *)v20);
                            do
                            {
                              if ( !v22 )
                                break;
                              v24 = *(_WORD *)&v23[(_QWORD)v20];
                              if ( !v24 )
                                break;
                              *v20 = v24;
                              --v22;
                              ++v20;
                              --v21;
                            }
                            while ( v21 );
                          }
                          v25 = v20 - 1;
                          if ( v21 )
                            v25 = v20;
                          *v25 = 0;
                        }
                        v26 = v9 + 1;
                        v27 = pszStr1;
                        v28 = *v26;
                        if ( *v26 )
                        {
                          do
                          {
                            v29 = (unsigned __int16)CharLowerW((LPWSTR)v28);
                            if ( v29 != (unsigned __int16)CharLowerW((LPWSTR)*v27) )
                              break;
                            ++v26;
                            ++v27;
                            v28 = *v26;
                          }
                          while ( *v26 );
                          if ( *v26 )
                            sub_18007B840(pszPath, 260LL, (__int64)v26);
                        }
                        if ( v44[0] )
                          sub_180055790(pszStr1, 260LL, (__int64)v44);
                        v30 = 260LL;
                        v31 = pszStr1;
                        do
                        {
                          if ( !*v31 )
                            break;
                          ++v31;
                          --v30;
                        }
                        while ( v30 );
                        if ( v30 )
                          v32 = 260 - v30;
                        else
                          v32 = 0LL;
                        if ( v30 )
                        {
                          v33 = &pszStr1[v32];
                          v34 = 260 - v32;
                          if ( v32 != 260 )
                          {
                            v35 = 2147483646LL;
                            v36 = (char *)((char *)L"\\shell\\open\\command" - (char *)v33);
                            do
                            {
                              if ( !v35 )
                                break;
                              v37 = *(_WORD *)&v36[(_QWORD)v33];
                              if ( !v37 )
                                break;
                              *v33 = v37;
                              --v35;
                              ++v33;
                              --v34;
                            }
                            while ( v34 );
                          }
                          v38 = v33 - 1;
                          if ( v34 )
                            v38 = v33;
                          *v38 = 0;
                        }
                        RegSetValueW(HKEY_CLASSES_ROOT, pszStr1, 1u, pszPath, 0);
                        v1 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
          v39 = -1LL;
          do
            ++v39;
          while ( i[v39] );
          i += v39 + 1;
        }
        while ( *i );
        if ( v1 )
          SHChangeNotify(0x8000000, 0, 0LL, 0LL);
      }
    }
    return LocalFree(v3);
  }
  return result;
}

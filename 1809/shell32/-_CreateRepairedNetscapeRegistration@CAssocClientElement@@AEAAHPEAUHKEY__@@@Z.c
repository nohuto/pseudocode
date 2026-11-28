/*
 * XREFs of ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x180200808
 * Callers:
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x180200B9C (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 * Callees:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x18000732C (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_RegSetVolatileString@@YAJPEAUHKEY__@@PEBG1@Z @ 0x180201CB8 (-_RegSetVolatileString@@YAJPEAUHKEY__@@PEBG1@Z.c)
 */

__int64 __fastcall CAssocClientElement::_CreateRepairedNetscapeRegistration(CAssocClientElement *this, HKEY a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  WCHAR *v5; // rax
  __int64 v6; // rax
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  char *v10; // r9
  WCHAR v11; // r8
  WCHAR *v12; // rax
  __int64 v13; // rcx
  WCHAR *v14; // rax
  WCHAR *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rax
  char *v18; // rcx
  WCHAR v19; // r8
  WCHAR *v20; // rax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LONG cbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Data[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Clients\\Mail\\Netscape Messenger", 0, 0x20019u, &hKey) )
  {
    cbData[0] = 260;
    if ( !RegQueryValueW(hKey, L"Protocols\\mailto\\DefaultIcon", Data, cbData) )
    {
      PathParseIconLocationW(Data);
      v4 = 260LL;
      v5 = Data;
      do
      {
        if ( !*v5 )
          break;
        ++v5;
        --v4;
      }
      while ( v4 );
      v6 = 260 - v4;
      if ( v4 )
      {
        v7 = &Data[v6];
        v8 = 260 - v6;
        if ( v6 != 260 )
        {
          v9 = 2147483646LL;
          v10 = (char *)((char *)L",-1349" - (char *)v7);
          do
          {
            if ( !v9 )
              break;
            v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
            if ( !v11 )
              break;
            *v7 = v11;
            --v9;
            ++v7;
            --v8;
          }
          while ( v8 );
        }
        v12 = v7 - 1;
        if ( v8 )
          v12 = v7;
        *v12 = 0;
      }
      _RegSetVolatileString(a2, L"DefaultIcon", Data);
    }
    cbData[0] = 260;
    if ( !RegQueryValueW(hKey, 0LL, Data, cbData) && !_RegSetVolatileString(a2, 0LL, Data) )
    {
      cbData[0] = 260;
      if ( !RegQueryValueW(hKey, L"Protocols\\mailto\\shell\\open\\command", Data, cbData)
        && (int)_ExeFromCmd(Data, 0LL, (LPCWSTR *)&pv) >= 0 )
      {
        StringCchCopyW((char *)Data, 260LL, (char *)pv);
        CoTaskMemFree(pv);
        PathQuoteSpacesW(Data);
        v13 = 260LL;
        v14 = Data;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v13;
        }
        while ( v13 );
        if ( v13 )
        {
          v15 = &Data[260 - v13];
          v16 = v13;
          v17 = 2147483646LL;
          v18 = (char *)((char *)L" -mail" - (char *)v15);
          do
          {
            if ( !v17 )
              break;
            v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
            if ( !v19 )
              break;
            *v15 = v19;
            --v17;
            ++v15;
            --v16;
          }
          while ( v16 );
          v20 = v15 - 1;
          if ( v16 )
            v20 = v15;
          *v20 = 0;
        }
        if ( !_RegSetVolatileString(a2, L"shell\\open\\command", Data) )
          v3 = 1;
      }
    }
    RegCloseKey(hKey);
  }
  return v3;
}

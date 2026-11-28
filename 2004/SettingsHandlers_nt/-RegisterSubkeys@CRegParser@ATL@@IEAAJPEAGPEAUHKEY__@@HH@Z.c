/*
 * XREFs of ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800122AC
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800122AC (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z @ 0x180012AA0 (-RegisterBuffer@CRegParser@ATL@@QEAAJPEAGH@Z.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180011398 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180011480 (-AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180011A14 (-SkipAssignment@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180011AC4 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180011FD4 (-DeleteSubKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x1800120A8 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x1800120C0 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800122AC (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18023BA30 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::RegisterSubkeys(LPCWSTR *this, WCHAR *a2, HKEY a3, int a4, int a5)
{
  HKEY v5; // r15
  WCHAR *v6; // rdi
  LPCWSTR *v7; // r12
  HKEY v8; // rsi
  int Token; // eax
  int v10; // ebx
  int v11; // r13d
  BOOL v12; // r14d
  LPWSTR v13; // rcx
  WCHAR i; // ax
  LPCWSTR *v15; // rbx
  int v16; // r14d
  HRESULT v17; // eax
  unsigned __int32 v18; // eax
  HKEY v19; // r14
  LSTATUS v20; // eax
  LPWSTR v21; // rcx
  WCHAR j; // ax
  LSTATUS v23; // eax
  unsigned __int16 *v24; // r9
  LSTATUS v25; // eax
  int v26; // eax
  __int64 v27; // rax
  LSTATUS v28; // r14d
  int v29; // r15d
  errno_t v30; // eax
  __int64 v31; // rax
  LPCWSTR *v32; // r14
  int v33; // r14d
  int v34; // ecx
  int v35; // eax
  struct _SECURITY_ATTRIBUTES *lpcbMaxClassLen; // [rsp+30h] [rbp-D0h]
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+68h] [rbp-98h]
  HKEY v40; // [rsp+70h] [rbp-90h]
  HKEY v41[3]; // [rsp+78h] [rbp-88h] BYREF
  HKEY v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  wchar_t Destination[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR ValueName[4096]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v45 = -2LL;
  v39 = a4;
  v5 = a3;
  v40 = a3;
  v6 = a2;
  v7 = this;
  v8 = 0LL;
  memset(v41, 0, sizeof(v41));
LABEL_2:
  Token = ATL::CRegParser::NextToken(this, (unsigned __int16 *)a2);
  while ( 2 )
  {
    v10 = Token;
    if ( Token < 0 )
      goto LABEL_109;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( *v6 == 125 )
          goto LABEL_109;
        v11 = 1;
        v12 = lstrcmpiW(v6, L"Delete") == 0;
        if ( lstrcmpiW(v6, L"ForceRemove") )
        {
          if ( !v12 )
            break;
        }
        v10 = ATL::CRegParser::NextToken(v7, (unsigned __int16 *)v6);
        if ( v10 < 0 )
          goto LABEL_109;
        if ( !v39 )
          break;
        v42 = 0LL;
        v43 = 0LL;
        v44 = 0LL;
        v13 = v6;
        for ( i = *v6; i; i = *v13 )
        {
          if ( i == 92 )
          {
            if ( v13 )
              goto LABEL_114;
            break;
          }
          v13 = CharNextW(v13);
        }
        v15 = (LPCWSTR *)&ATL::CRegParser::rgszNeverDelete;
        while ( lstrcmpiW(v6, *v15) )
        {
          if ( (__int64)++v15 >= (__int64)&off_180287B40 )
          {
            v42 = v5;
            ATL::CRegKey::RecurseDeleteKey(&v42, v6);
            break;
          }
        }
        if ( !v12 )
          break;
        v10 = ATL::CRegParser::NextToken(v7, (unsigned __int16 *)v6);
        if ( v10 < 0 )
          goto LABEL_109;
        v10 = ATL::CRegParser::SkipAssignment((ATL::CRegParser *)v7, (unsigned __int16 *)v6);
        if ( v10 < 0 )
          goto LABEL_109;
        v16 = v39;
LABEL_59:
        if ( *v6 == 123 )
        {
          v27 = -1LL;
          do
            ++v27;
          while ( v6[v27] );
          if ( v27 == 1 )
          {
            v10 = ATL::CRegParser::RegisterSubkeys((ATL::CRegParser *)v7, (unsigned __int16 *)v6, v8, v16, 0);
            if ( v10 < 0 )
              goto LABEL_109;
            a2 = v6;
            this = v7;
            goto LABEL_2;
          }
        }
      }
      if ( !lstrcmpiW(v6, L"NoRemove") )
      {
        v11 = 0;
        v10 = ATL::CRegParser::NextToken(v7, (unsigned __int16 *)v6);
        if ( v10 < 0 )
          goto LABEL_109;
      }
      if ( !lstrcmpiW(v6, L"Val") )
        break;
      v21 = v6;
      for ( j = *v6; j; j = *v21 )
      {
        if ( j == 92 )
        {
          if ( v21 )
            goto LABEL_114;
          break;
        }
        v21 = CharNextW(v21);
      }
      v16 = v39;
      if ( v39 )
      {
        hKey = 0LL;
        if ( RegOpenKeyExW(v5, v6, 0, 0x2001Fu, &hKey) )
          goto LABEL_122;
        v23 = 0;
        if ( v8 )
          v23 = RegCloseKey(v8);
        v8 = hKey;
        v41[0] = hKey;
        if ( v23 )
        {
LABEL_122:
          hKey = 0LL;
          if ( RegOpenKeyExW(v5, v6, 0, 0x20019u, &hKey) )
            goto LABEL_53;
          v25 = 0;
          if ( v8 )
            v25 = RegCloseKey(v8);
          v8 = hKey;
          v41[0] = hKey;
          if ( v25 )
          {
LABEL_53:
            v26 = ATL::CRegKey::Create(v41, v5, v6, v24, 0, 0x2001Fu, lpcbMaxClassLen, 0LL);
            if ( !v26 )
            {
              v8 = v41[0];
              goto LABEL_55;
            }
            v35 = ATL::AtlHresultFromWin32(v26);
            v8 = v41[0];
LABEL_108:
            v10 = v35;
            goto LABEL_109;
          }
        }
LABEL_55:
        v10 = ATL::CRegParser::NextToken(v7, (unsigned __int16 *)v6);
        if ( v10 < 0 )
          goto LABEL_109;
        if ( *v6 != 61 )
          goto LABEL_59;
        v17 = ATL::CRegParser::AddValue((ATL::CRegParser *)v7, v41, 0LL, (unsigned __int16 *)v6);
        v10 = v17;
        v8 = v41[0];
LABEL_58:
        if ( v17 < 0 )
          goto LABEL_109;
        goto LABEL_59;
      }
      if ( a5 )
      {
        v28 = 2;
      }
      else
      {
        hKey = 0LL;
        v28 = RegOpenKeyExW(v5, v6, 0, 0x20019u, &hKey);
        if ( !v28 )
        {
          v28 = 0;
          if ( v8 )
            v28 = RegCloseKey(v8);
          v8 = hKey;
          v41[0] = hKey;
        }
      }
      v29 = a5;
      if ( v28 )
        v29 = 1;
      v30 = wcsncpy_s(Destination, 0x104uLL, (const wchar_t *)v6, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v30 )
      {
        if ( v30 == 12 )
          ATL::AtlThrowImpl(-2147024882);
        if ( v30 == 22 || v30 == 34 )
          ATL::AtlThrowImpl(-2147024809);
        if ( v30 != 80 )
          ATL::AtlThrowImpl(-2147467259);
      }
      v10 = ATL::CRegParser::NextToken(v7, (unsigned __int16 *)v6);
      if ( v10 < 0 )
        goto LABEL_109;
      v10 = ATL::CRegParser::SkipAssignment((ATL::CRegParser *)v7, (unsigned __int16 *)v6);
      if ( v10 < 0 )
        goto LABEL_109;
      if ( *v6 == 123 )
      {
        v31 = -1LL;
        do
          ++v31;
        while ( v6[v31] );
        if ( v31 == 1 )
        {
          v10 = ATL::CRegParser::RegisterSubkeys((ATL::CRegParser *)v7, (unsigned __int16 *)v6, v8, 0, v29);
          if ( v10 < 0 && !v29 )
            goto LABEL_109;
          v10 = ATL::CRegParser::NextToken(v7, (unsigned __int16 *)v6);
          if ( v10 < 0 )
            goto LABEL_109;
        }
      }
      if ( v28 == 2 )
        goto LABEL_90;
      if ( v28 )
      {
        if ( !a5 )
        {
          v34 = v28;
          goto LABEL_107;
        }
        goto LABEL_90;
      }
      if ( a5 )
      {
        LODWORD(hKey) = 0;
        if ( !RegQueryInfoKeyW(v8, 0LL, 0LL, 0LL, (LPDWORD)&hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        {
          if ( (_DWORD)hKey )
          {
            v32 = (LPCWSTR *)&ATL::CRegParser::rgszNeverDelete;
            while ( lstrcmpiW((LPCWSTR)Destination, *v32) )
            {
              if ( (__int64)++v32 >= (__int64)&off_180287B40 )
              {
                if ( v11 )
                {
                  ATL::CRegKey::RecurseDeleteKey(v41, (const WCHAR *)Destination);
                  v8 = v41[0];
                }
                goto LABEL_90;
              }
            }
            goto LABEL_90;
          }
        }
      }
      LODWORD(hKey) = 0;
      v33 = 0;
      if ( !RegQueryInfoKeyW(v8, 0LL, 0LL, 0LL, (LPDWORD)&hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
        LOBYTE(v33) = (_DWORD)hKey != 0;
      if ( v8 )
      {
        v18 = RegCloseKey(v8);
        v8 = 0LL;
        v41[0] = 0LL;
        if ( v18 )
          goto LABEL_106;
      }
      if ( v11 )
      {
        v5 = v40;
        if ( !v33 )
        {
          v43 = 0LL;
          v44 = 0LL;
          v42 = v40;
          v18 = ATL::CRegKey::DeleteSubKey((ATL::CRegKey *)&v42, Destination);
          if ( v18 )
            goto LABEL_106;
        }
      }
      else
      {
LABEL_90:
        v5 = v40;
      }
    }
    v10 = ATL::CRegParser::NextToken(v7, (unsigned __int16 *)ValueName);
    if ( v10 < 0 )
      goto LABEL_109;
    v10 = ATL::CRegParser::NextToken(v7, (unsigned __int16 *)v6);
    if ( v10 < 0 )
      goto LABEL_109;
    if ( *v6 != 61 )
    {
LABEL_114:
      v10 = -2147352567;
      goto LABEL_109;
    }
    v16 = v39;
    if ( v39 )
    {
      v43 = 0LL;
      v44 = 0LL;
      v42 = v5;
      v17 = ATL::CRegParser::AddValue((ATL::CRegParser *)v7, &v42, ValueName, (unsigned __int16 *)v6);
      v10 = v17;
      goto LABEL_58;
    }
    if ( a5 || !v11 )
    {
LABEL_37:
      Token = ATL::CRegParser::SkipAssignment((ATL::CRegParser *)v7, (unsigned __int16 *)v6);
      continue;
    }
    break;
  }
  hKey = 0LL;
  v18 = RegOpenKeyExW(v5, 0LL, 0, 0x20006u, &hKey);
  if ( v18 )
  {
LABEL_106:
    v34 = v18;
LABEL_107:
    v35 = ATL::AtlHresultFromWin32(v34);
    goto LABEL_108;
  }
  v19 = hKey;
  v20 = RegDeleteValueW(hKey, ValueName);
  if ( (v20 & 0xFFFFFFFD) == 0 )
  {
    if ( v19 )
      RegCloseKey(v19);
    goto LABEL_37;
  }
  v10 = ATL::AtlHresultFromWin32(v20);
  if ( v19 )
    RegCloseKey(v19);
LABEL_109:
  if ( v8 )
    RegCloseKey(v8);
  return (unsigned int)v10;
}

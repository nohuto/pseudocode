/*
 * XREFs of ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1800D7520
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1800D29F0 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18030A200 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18008E350 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     GetUrlSchemeW @ 0x18008E8C0 (GetUrlSchemeW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1800D6C6C (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1800D6CC8 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z @ 0x1800D6D0C (-_ParseDrive@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z @ 0x1800D6E44 (-_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800D6FBC (-_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z @ 0x1800D77A8 (-_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D81F0 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?PathGetComputerName@@YAJPEBG0PEAGI@Z @ 0x1802407A4 (-PathGetComputerName@@YAJPEBG0PEAGI@Z.c)
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z @ 0x18030B598 (-_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18030B694 (-_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x18030B6F0 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18030B778 (-_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x18030B828 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x18030B9CC (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellUrl::ParseFromOutsideSource(CShellUrl *this, char *pszStr2, unsigned int a3)
{
  unsigned int v3; // r14d
  signed int v6; // ebx
  char *v7; // r13
  int v8; // r12d
  char *v9; // rdi
  int UrlSchemeW; // eax
  int v11; // r15d
  int v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  unsigned int v15; // r9d
  __int64 v16; // rcx
  const unsigned __int16 *v18; // rdx
  DWORD v19; // eax
  HWND v20; // rdx
  WCHAR *v21; // r12
  __int64 v22; // r8
  int v23; // ecx
  int ppv; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+40h] [rbp-C0h]
  int v26; // [rsp+44h] [rbp-BCh]
  BOOL v27; // [rsp+48h] [rbp-B8h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v30[264]; // [rsp+60h] [rbp-A0h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v27 = 0;
  v3 = a3;
  v26 = 0;
  v6 = -2147467259;
  v7 = 0LL;
  v8 = 0;
  if ( (a3 & 0x80u) != 0 || (v25 = 1, !(unsigned int)SHWindowsPolicy(&POLID_NoRun)) )
    v25 = 0;
  *((_DWORD *)this + 15) = v3;
  v9 = (char *)LocalAlloc(0x40u, 0x1048uLL);
  if ( v9 )
  {
    if ( *(_WORD *)pszStr2 )
    {
      CShellUrl::Reset(this);
      if ( StrCmpNICW(L"vnd.ms.radio:", (LPCWSTR)pszStr2, 13) )
        SHExpandEnvironmentStringsW(pszStr2, v9, 2084LL);
      else
        StringCchCopyW(v9, 2084LL, pszStr2 + 26);
      PathRemoveBlanksW((LPWSTR)v9);
      g_pfn_Str_SetPtrW((LPWSTR *)this + 3, (LPCWSTR)v9);
      UrlSchemeW = GetUrlSchemeW((const WCHAR *)v9);
      v11 = UrlSchemeW;
      if ( UrlSchemeW != 9 || !v25 )
      {
        if ( (v3 & 0x10) != 0 && ((unsigned int)(UrlSchemeW - 1) <= 1 || UrlSchemeW == 11) )
          UrlFixupW((PCWSTR)v9, (PWSTR)v9, 0x824u);
        if ( v11 != 9 || (v6 = CShellUrl::_ParseQuickParse(this, (const unsigned __int16 *)v9, v3), v6 < 0) )
        {
          v6 = CShellUrl::_ParseDrive(this, (WCHAR *)v9);
          if ( v6 < 0 )
          {
            if ( (unsigned int)(v11 + 1) <= 0x1B
              && (v12 = 134225923, _bittest(&v12, v11 + 1))
              && (v3 & 2) == 0
              && CShellUrl::_CanUseAdvParsing((CShellUrl *)0x8002003) )
            {
              v8 = 1;
              LODWORD(hMem) = 1;
              if ( PathIsUNCW((LPCWSTR)v9) )
              {
                v6 = CShellUrl::_ParseUNC(this, (const unsigned __int16 *)v9, (int *)&hMem, v13, ppv);
                v8 = 0;
              }
              else
              {
                v7 = v9;
                v6 = CShellUrl::_ParseDesktop((LPCWSTR *)this, (PCWSTR)v9);
                if ( v6 < 0 )
                {
                  if ( *(_WORD *)v9 == 92 )
                  {
                    v8 = 0;
                    v6 = CShellUrl::_ParseCurrentDriveRoot(this, (PCWSTR)v9, v14);
                  }
                  else
                  {
                    v6 = CShellUrl::_ParseCurrentDir(
                           (const struct _ITEMIDLIST_ABSOLUTE **)this,
                           (const unsigned __int16 *)v9,
                           (int *)&hMem);
                    if ( v6 < 0 )
                    {
                      v6 = CShellUrl::_ParseShellPath(this, (const unsigned __int16 *)v9, (int *)&hMem, v15);
                      if ( v6 < 0 )
                      {
                        v6 = CShellUrl::_ParseVirtualNamespace(this, (PCWSTR)v9, v3);
                        if ( v6 < 0 )
                          v6 = CShellUrl::_ParseDosAppPath(this, (const unsigned __int16 *)v9, v3);
                      }
                    }
                    v8 = (int)hMem;
                  }
                }
              }
            }
            else if ( (unsigned int)(v11 - 24) <= 1 )
            {
              LOBYTE(v3) = v3 | 0x40;
              v6 = 1;
            }
            else if ( v11 != 9 )
            {
              v8 = 1;
            }
          }
        }
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        if ( v6 >= 0 || v8 || v25 )
        {
          if ( v6 )
          {
            if ( (v3 & 4) == 0 )
            {
              v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v16, 64, 0x824uLL, &hMem);
              if ( v6 >= 0 )
              {
                SHExpandEnvironmentStringsW(*(_QWORD *)Buffer, v9, 2084LL);
                PathRemoveBlanksW((LPWSTR)v9);
                v21 = (WCHAR *)hMem;
                LODWORD(hMem) = 2084;
                v22 = 0LL;
                *v21 = 0;
                if ( (v3 & 0x40) != 0 )
                {
                  v22 = 1LL;
                  if ( v11 == 2 || v11 == -1 )
                    v22 = 3LL;
                }
                v6 = CShellUrl::_ParseURLFromOutsideSource(this, v3 & 0x10 | 3, v22, v9, v21, &hMem);
                v27 = v6 == -2147023673;
                if ( v25 )
                {
                  if ( v6 >= 0 )
                  {
                    v11 = GetUrlSchemeW(v21);
                    if ( (unsigned int)(v11 + 1) > 0x1B || (v23 = 134226947, !_bittest(&v23, v11 + 1)) )
                      v25 = 0;
                  }
                }
                LocalFree(v21);
              }
            }
          }
        }
        else if ( (v3 & 1) == 0 )
        {
          if ( !v7 )
            v7 = v9;
          if ( CoCreateInstance(
                 &GUID_c529c7ef_a3af_45f2_8a47_767b33aa5cc0,
                 0LL,
                 1u,
                 &GUID_fb5ad46a_dd49_470d_8132_6a094056401d,
                 &hMem) >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(HLOCAL, _QWORD, char *))(*(_QWORD *)hMem + 32LL))(
                    hMem,
                    (unsigned int)v6,
                    v9) )
            {
              if ( PathGetComputerName((const unsigned __int16 *)v9, v18, v30, 0x104u) < 0 )
              {
                v19 = FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL);
                v20 = (HWND)*((_QWORD *)this + 11);
                if ( v19 )
                {
                  ShellMessageBoxW(g_hinst, v20, (LPCWSTR)0x3043, (LPCWSTR)0x3040, 0x30u, v7, *(_QWORD *)Buffer);
                  v26 = 1;
                  LocalFree(*(HLOCAL *)Buffer);
                }
                else
                {
                  v26 = 1;
                  ShellMessageBoxW(g_hinst, v20, (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x30u, v7);
                }
              }
              else
              {
                (*(void (__fastcall **)(HLOCAL, _QWORD, unsigned __int16 *, char *, signed int))(*(_QWORD *)hMem + 24LL))(
                  hMem,
                  *((_QWORD *)this + 11),
                  v30,
                  v9,
                  v6);
                v26 = 1;
              }
            }
            (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
          }
        }
      }
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        if ( v25 && ((unsigned int)(v11 + 1) <= 1 || v11 == 9) )
        {
          if ( (v3 & 1) == 0 )
            ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3042, (LPCWSTR)0x3040, 0x10u, v9);
          v6 = -2147024891;
          CShellUrl::Reset(this);
        }
        else if ( v6 < 0 && !v26 && (v3 & 1) == 0 && !v27 )
        {
          if ( !v7 )
            v7 = v9;
          ShellMessageBoxW(g_hinst, *((HWND *)this + 11), (LPCWSTR)0x3041, (LPCWSTR)0x3040, 0x10u, v7);
        }
      }
    }
    LocalFree(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1801E4A80
 * Callers:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E5344 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DB68 (--_U@YAPEAX_K@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801E2854 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x1801E2ECC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2EF0 (WPP_SF_D.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x1801E6750 (-Attach@CString@@QEAAJPEB_W@Z.c)
 */

__int64 __fastcall UtilExpandEnvVariable(LPCWSTR lpSrc, struct CString *this)
{
  CString *v2; // rsi
  const WCHAR *v3; // rdi
  DWORD v4; // r14d
  size_t v5; // rax
  unsigned int v6; // edi
  DWORD LastError; // eax
  DWORD v8; // eax
  wchar_t *v9; // rbx
  wchar_t *v13; // [rsp+78h] [rbp+20h]

  v2 = this;
  v3 = lpSrc;
  if ( lpSrc && this )
  {
    v4 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
    v5 = 2LL * v4;
    if ( !is_mul_ok(v4, 2uLL) )
      v5 = -1LL;
    try
    {
      v9 = (wchar_t *)operator new[](v5);
      v13 = v9;
    }
    catch ( ... )
    {
      v2 = this;
      v3 = lpSrc;
      v9 = v13;
    }
    if ( v9 )
    {
      if ( ExpandEnvironmentStringsW(v3, (LPWSTR)v9, v4) )
      {
        CString::Attach(v2, v9);
        v9 = 0LL;
        v6 = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids,
            LastError);
        }
        v8 = GetLastError();
        v6 = ERROR_HR_FROM_WIN32(v8);
      }
      if ( v9 )
        operator delete(v9);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids,
          v4);
      return (unsigned int)-2147024882;
    }
    return v6;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids);
    return 2147942487LL;
  }
}

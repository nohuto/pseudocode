/*
 * XREFs of ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1801E4800
 * Callers:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801E50C4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DE28 (--_U@YAPEAX_K@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801E2584 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2C20 (WPP_SF_D.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x1801E64D0 (-Attach@CString@@QEAAJPEB_W@Z.c)
 */

__int64 __fastcall UtilExpandEnvVariable(LPCWSTR lpSrc, struct CString *this, __int64 a3, __int64 a4)
{
  CString *v4; // rsi
  const WCHAR *v5; // rdi
  DWORD v6; // r14d
  size_t v7; // rax
  unsigned int v8; // edi
  DWORD LastError; // eax
  DWORD v10; // eax
  wchar_t *v11; // rbx
  wchar_t *v15; // [rsp+78h] [rbp+20h]

  v4 = this;
  v5 = lpSrc;
  if ( lpSrc && this )
  {
    v6 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
    v7 = 2LL * v6;
    if ( !is_mul_ok(v6, 2uLL) )
      v7 = -1LL;
    try
    {
      v11 = (wchar_t *)operator new[](v7);
      v15 = v11;
    }
    catch ( ... )
    {
      v4 = this;
      v5 = lpSrc;
      v11 = v15;
    }
    if ( v11 )
    {
      if ( ExpandEnvironmentStringsW(v5, (LPWSTR)v11, v6) )
      {
        CString::Attach(v4, v11);
        v11 = 0LL;
        v8 = 0;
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
        v10 = GetLastError();
        v8 = ERROR_HR_FROM_WIN32(v10);
      }
      if ( v11 )
        operator delete(v11);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids,
          v6);
      return (unsigned int)-2147024882;
    }
    return v8;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_5ab2f6bb97ca377b11c2f74a341f8d40_Traceguids, a4);
    return 2147942487LL;
  }
}

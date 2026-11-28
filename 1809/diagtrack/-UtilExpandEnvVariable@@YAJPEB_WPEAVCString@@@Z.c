/*
 * XREFs of ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x1801DA580
 * Callers:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1801DAE44 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DAB8 (--_U@YAPEAX_K@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1801D83C4 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x1801D8A1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801D8A40 (WPP_SF_d.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x1801DC270 (-Attach@CString@@QEAAJPEB_W@Z.c)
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
  const struct std::nothrow_t *v11; // rdx
  wchar_t *v12; // rbx
  wchar_t *v16; // [rsp+78h] [rbp+20h]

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
      v12 = (wchar_t *)operator new[](v7);
      v16 = v12;
    }
    catch ( ... )
    {
      v4 = this;
      v5 = lpSrc;
      v12 = v16;
    }
    if ( v12 )
    {
      if ( ExpandEnvironmentStringsW(v5, (LPWSTR)v12, v6) )
      {
        CString::Attach(v4, v12);
        v12 = 0LL;
        v8 = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids,
            LastError);
        }
        v10 = GetLastError();
        v8 = ERROR_HR_FROM_WIN32(v10);
      }
      if ( v12 )
        operator delete(v12, v11);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids,
          v6);
      return (unsigned int)-2147024882;
    }
    return v8;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_5f34e45f26513f6524fd61b0b7aa06da_Traceguids, a4);
    return 2147942487LL;
  }
}

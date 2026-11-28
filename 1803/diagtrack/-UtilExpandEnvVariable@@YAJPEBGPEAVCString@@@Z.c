/*
 * XREFs of ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180184ED0
 * Callers:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18018576C (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180182E7C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 *     ?Attach@CString@@QEAAJPEBG@Z @ 0x180186B64 (-Attach@CString@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall UtilExpandEnvVariable(LPCWSTR lpSrc, struct CString *this)
{
  CString *v2; // rsi
  const WCHAR *v3; // rdi
  DWORD v4; // eax
  DWORD v5; // r14d
  unsigned int v6; // edi
  DWORD LastError; // eax
  DWORD v8; // eax
  unsigned __int16 *v9; // rbx
  DWORD v13; // [rsp+70h] [rbp+18h]
  unsigned __int16 *v14; // [rsp+78h] [rbp+20h]

  v2 = this;
  v3 = lpSrc;
  if ( lpSrc && this )
  {
    v4 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
    v5 = v4;
    v13 = v4;
    try
    {
      v9 = (unsigned __int16 *)operator new[](saturated_mul(v4, 2uLL));
      v14 = v9;
    }
    catch ( ... )
    {
      v2 = this;
      v3 = lpSrc;
      v9 = v14;
      v5 = v13;
    }
    if ( v9 )
    {
      if ( ExpandEnvironmentStringsW(v3, (LPWSTR)v9, v5) )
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
            (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids,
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
          (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids,
          v5);
      return (unsigned int)-2147024882;
    }
    return v6;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_c6871a7be0bb37ae72c756bacb435a1f_Traceguids);
    return 2147942487LL;
  }
}

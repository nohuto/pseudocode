/*
 * XREFs of ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1800B9A84
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x1800B9A20 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x1800B9D14 (StringVPrintfWorkerW.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1800BA110 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_ @ 0x1800BBFC8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800BBFF4 (WPP_SF_D.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _vscwprintf @ 0x18015E69C (_vscwprintf.c)
 *     ??_U@YAPEAX_K@Z @ 0x180161CD8 (--_U@YAPEAX_K@Z.c)
 *     WPP_SF_I @ 0x18023FAC0 (WPP_SF_I.c)
 */

__int64 __fastcall CString::vSprintf(CString *this, STRSAFE_LPCWSTR pszFormat, va_list ArgList)
{
  const wchar_t *v3; // r13
  unsigned int *v4; // r12
  int v5; // eax
  const struct std::nothrow_t *v6; // rdx
  size_t *v7; // r8
  __int64 v8; // r15
  unsigned __int64 v9; // rsi
  HRESULT v10; // edi
  int v11; // esi
  wchar_t *v13; // r14
  __int64 v14; // [rsp+0h] [rbp-78h] BYREF
  wchar_t *v15; // [rsp+30h] [rbp-48h]
  unsigned __int64 v16; // [rsp+38h] [rbp-40h]
  int v20; // [rsp+98h] [rbp+20h]

  v3 = pszFormat;
  v4 = (unsigned int *)this;
  v15 = 0LL;
  v20 = 0;
  if ( pszFormat )
  {
    v5 = vscwprintf(pszFormat, ArgList);
    v8 = -1LL;
    if ( v5 == -1LL )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
      return (unsigned int)-2147467259;
    }
    v9 = v5 + 1LL;
    v16 = v9;
    if ( v4[2] >= v9 && (v13 = *(wchar_t **)v4) != 0LL )
    {
      v9 = v4[2];
    }
    else
    {
      try
      {
        v13 = (wchar_t *)operator new[](saturated_mul(v9, 2uLL));
        v15 = v13;
      }
      catch ( ... )
      {
        v6 = (const struct std::nothrow_t *)&v14;
        v8 = -1LL;
        v4 = (unsigned int *)this;
        v3 = pszFormat;
        v13 = v15;
        v9 = v16;
      }
      if ( !v13 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, v9);
        return (unsigned int)-2147024882;
      }
      v20 = 1;
    }
    *v13 = 0;
    v10 = 0;
    if ( v9 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 || (v10 = StringVPrintfWorkerW(v13, v9, v7, v3, ArgList), v10 < 0) )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41LL,
          &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids,
          (unsigned int)v10);
      v11 = v20;
      goto LABEL_14;
    }
    v11 = v20;
    if ( v20 )
    {
      v10 = CString::Copy((CString *)v4, v13);
      if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids,
            (unsigned int)v10);
        goto LABEL_14;
      }
    }
    else
    {
      do
        ++v8;
      while ( v13[v8] );
      v4[3] = v8;
    }
    v10 = 0;
LABEL_14:
    if ( v11 )
      operator delete(v13, v6);
    return (unsigned int)v10;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
  return 2147942487LL;
}

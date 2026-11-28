/*
 * XREFs of ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1801E68A8
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x1801E67F0 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     _vscwprintf @ 0x18000CB48 (_vscwprintf.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000DE28 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x18003E980 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E2C20 (WPP_SF_D.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_I @ 0x1801E6B08 (WPP_SF_I.c)
 */

__int64 __fastcall CString::vSprintf(CString *this, wchar_t *a2, va_list a3, __int64 a4)
{
  va_list v4; // r13
  wchar_t *v5; // r12
  unsigned int *v6; // r15
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // r14
  int v11; // edi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  wchar_t *v14; // rsi
  __int64 *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // r12d
  __int64 v20; // [rsp+0h] [rbp-78h] BYREF
  wchar_t *v21; // [rsp+20h] [rbp-58h]
  unsigned __int64 v22; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  int v27; // [rsp+98h] [rbp+20h]

  v23 = -2LL;
  v4 = a3;
  v5 = a2;
  v6 = (unsigned int *)this;
  v21 = 0LL;
  v27 = 0;
  if ( a2 )
  {
    v8 = vscwprintf(a2, a3);
    v10 = -1LL;
    if ( v8 == -1LL )
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v9);
      return (unsigned int)-2147467259;
    }
    v12 = v8 + 1LL;
    v22 = v12;
    v13 = v6[2];
    if ( v13 >= v12 && (v14 = *(wchar_t **)v6) != 0LL )
    {
      v12 = (unsigned int)v13;
    }
    else
    {
      try
      {
        v14 = (wchar_t *)operator new[](saturated_mul(v12, 2uLL));
        v21 = v14;
      }
      catch ( ... )
      {
        v15 = &v20;
        v10 = -1LL;
        v6 = (unsigned int *)this;
        v4 = a3;
        v5 = a2;
        v14 = v21;
        v12 = v22;
      }
      if ( !v14 )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), v15, v16, v12);
        return (unsigned int)-2147024882;
      }
      v27 = 1;
    }
    *v14 = 0;
    v11 = StringCchVPrintfW(v14, v12, v5, v4);
    if ( v11 >= 0 )
    {
      v19 = v27;
      if ( v27 )
      {
        v11 = CString::Copy((CString *)v6, v14, v17, v18);
        if ( v11 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Au,
              (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
              v11);
          goto LABEL_25;
        }
      }
      else
      {
        do
          ++v10;
        while ( v14[v10] );
        v6[3] = v10;
      }
      v11 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
          v11);
      v19 = v27;
    }
LABEL_25:
    if ( v19 )
      operator delete(v14);
    return (unsigned int)v11;
  }
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, a4);
  return 2147942487LL;
}

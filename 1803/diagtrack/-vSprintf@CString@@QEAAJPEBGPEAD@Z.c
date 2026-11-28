/*
 * XREFs of ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x180186F20
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x180186E78 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _vscwprintf @ 0x18000C3A8 (_vscwprintf.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CFB8 (--_U@YAPEAX_K@Z.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180031E6C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801834C8 (WPP_SF_D.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x180186C28 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     WPP_SF_I @ 0x18018717C (WPP_SF_I.c)
 */

__int64 __fastcall CString::vSprintf(CString *this, size_t *a2, va_list a3)
{
  va_list v3; // r13
  size_t *v4; // r12
  unsigned int *v5; // r15
  int v7; // eax
  __int64 v8; // r14
  int v9; // edi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rsi
  __int64 *v13; // rdx
  __int64 v14; // r8
  int v15; // r12d
  __int64 v16; // [rsp+0h] [rbp-78h] BYREF
  unsigned __int16 *v17; // [rsp+20h] [rbp-58h]
  unsigned __int64 v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  int v23; // [rsp+98h] [rbp+20h]

  v19 = -2LL;
  v3 = a3;
  v4 = a2;
  v5 = (unsigned int *)this;
  v17 = 0LL;
  v23 = 0;
  if ( a2 )
  {
    v7 = vscwprintf((const wchar_t *const)a2, a3);
    v8 = -1LL;
    if ( v7 == -1LL )
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x27u, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
      return (unsigned int)-2147467259;
    }
    v10 = v7 + 1LL;
    v18 = v10;
    v11 = v5[2];
    if ( v11 >= v10 && (v12 = *(unsigned __int16 **)v5) != 0LL )
    {
      v10 = (unsigned int)v11;
    }
    else
    {
      try
      {
        v12 = (unsigned __int16 *)operator new[](saturated_mul(v10, 2uLL));
        v17 = v12;
      }
      catch ( ... )
      {
        v13 = &v16;
        v8 = -1LL;
        v5 = (unsigned int *)this;
        v3 = a3;
        v4 = a2;
        v12 = v17;
        v10 = v18;
      }
      if ( !v12 )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), v13, v14, v10);
        return (unsigned int)-2147024882;
      }
      v23 = 1;
    }
    *v12 = 0;
    v9 = StringCchVPrintfW(v12, v10, v4, v3);
    if ( v9 >= 0 )
    {
      v15 = v23;
      if ( v23 )
      {
        v9 = CString::Copy((CString *)v5, (size_t *)v12);
        if ( v9 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Au,
              (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
              v9);
          goto LABEL_25;
        }
      }
      else
      {
        do
          ++v8;
        while ( v12[v8] );
        v5[3] = v8;
      }
      v9 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids,
          v9);
      v15 = v23;
    }
LABEL_25:
    if ( v15 )
      operator delete(v12);
    return (unsigned int)v9;
  }
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
  return 2147942487LL;
}

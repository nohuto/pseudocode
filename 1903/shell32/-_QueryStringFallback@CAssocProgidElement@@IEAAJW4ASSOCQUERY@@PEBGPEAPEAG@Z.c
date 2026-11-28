/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800617B4
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180026930 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180061660 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800259DC (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180061D90 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___ @ 0x180200D08 (CAssocElement--_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x180203064 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, int a2, __int64 a3, char **a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // edx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  wchar_t *v12; // rax
  int v14; // edx
  const unsigned __int16 *v15; // r8
  const WCHAR *v16; // rdx
  int v18; // edx
  int v19; // eax
  char *v20; // rax
  char *v21; // rcx
  _WORD *v22; // rdx
  __int64 v23; // r8
  char *v24; // rax
  __int64 v25; // r9
  __int64 v26; // r10
  __int16 v27; // r11
  _WORD *v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned __int64 v33; // rdi
  __int64 bIgnoreCase; // [rsp+20h] [rbp-178h]
  _QWORD v35[2]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-148h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v35[0] = a1;
    v35[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___(
                           a1,
                           a2,
                           a3,
                           (_DWORD)a4,
                           a2,
                           a3,
                           (__int64)v35);
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( !v7 )
    return v6;
  v8 = a2 - 458753;
  if ( !v8 )
  {
    if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) == 2 )
      return v6;
    v35[0] = a4;
    return (unsigned int)CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                           a1,
                           0x2010007u,
                           (__int64)L"open",
                           v35);
  }
  v9 = v8 - 3;
  if ( v9 )
  {
    v14 = v9 - 1;
    if ( v14 )
    {
      v18 = v14 - 1048571;
      if ( v18 )
      {
        if ( v18 != 32112668 )
          return v6;
        v19 = *(_DWORD *)(a1 + 220);
        if ( (v19 & 8) != 0 )
        {
          if ( !is_mul_ok(6uLL, 2uLL) )
            return (unsigned int)-2147024362;
          v20 = (char *)CoTaskMemAlloc(0xCuLL);
          *a4 = v20;
          v21 = v20;
          if ( !v20 )
            return (unsigned int)-2147024882;
          v22 = v20;
          v6 = 0;
          v23 = 6LL;
          v24 = (char *)((char *)L"file:" - v20);
          v25 = 0LL;
          do
          {
            v26 = v23 - 1;
            if ( v23 == 1 )
              break;
            v27 = *(_WORD *)((char *)v22 + (_QWORD)v24);
            if ( !v27 )
              break;
            *v22 = v27;
            ++v25;
            ++v22;
            --v23;
          }
          while ( v26 );
          v28 = v22 - 1;
          if ( v23 )
            v28 = v22;
          *v28 = 0;
          v29 = v25 - 1;
          if ( v23 )
            v29 = v25;
          v30 = 6 - v29;
          if ( v23 && v30 > 1 && 2 * v30 > 2 )
            memset_0(&v21[2 * v29 + 2], 0, 2 * v30 - 2);
        }
        else if ( (v19 & 4) != 0 && !*(_BYTE *)(a1 + 744)
               || (v19 & 2) == 0 && (unsigned int)IsUrlProtocol(*(LPCWSTR *)(a1 + 48)) )
        {
          StringCchPrintfW(sz, 128LL, L"%s:", *(_QWORD *)(a1 + 48));
          CharLowerW(sz);
          v33 = -1LL;
          do
            ++v33;
          while ( sz[v33] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v32, v31, sz, v33, bIgnoreCase, a4);
        }
        return v6;
      }
      v15 = 0LL;
      v16 = 0LL;
    }
    else
    {
      v15 = L"AppUserModelID";
      v16 = L"Application";
    }
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, const unsigned __int16 *))(*(_QWORD *)v7 + 32LL))(
                           v7,
                           v16,
                           v15);
  }
  if ( *(_WORD *)(a1 + 224) )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a1 + 2 * v10 + 224) );
    v11 = v10 + 1;
    if ( v10 + 1 >= v10 && is_mul_ok(v11, 2uLL) )
    {
      v12 = (wchar_t *)CoTaskMemAlloc(2 * v11);
      *a4 = (char *)v12;
      if ( v12 )
      {
        v6 = 0;
        StringCchCopyNExW(v12, v10 + 1, (const unsigned __int16 *)(a1 + 224), v10, 0LL, 0LL, 0x300u);
        return v6;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  return v6;
}

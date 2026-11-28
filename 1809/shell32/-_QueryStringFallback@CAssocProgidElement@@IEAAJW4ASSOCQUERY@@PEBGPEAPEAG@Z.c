/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800325D0
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800122D0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180032470 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800243C4 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180032BF0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___ @ 0x1801FD9C0 (CAssocElement--_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x1801FF9D8 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, int a2, __int64 a3, char **a4)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  int v8; // edx
  int v9; // edx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  wchar_t *v12; // rax
  int v14; // edx
  int v16; // edx
  int v17; // eax
  char *v18; // rax
  char *v19; // rcx
  _WORD *v20; // rdx
  __int64 v21; // r8
  char *v22; // rax
  __int64 v23; // r9
  __int64 v24; // r10
  __int16 v25; // r11
  _WORD *v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rbx
  __int64 bIgnoreCase; // [rsp+20h] [rbp-178h]
  _QWORD v33[2]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-148h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v33[0] = a1;
    v33[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___(
                           a1,
                           a2,
                           a3,
                           (_DWORD)a4,
                           a2,
                           a3,
                           (__int64)v33);
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = a2 - 458753;
    if ( !v8 )
    {
      if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) == 2 )
        return v6;
      v33[0] = a4;
      return (unsigned int)CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                             a1,
                             0x2010007u,
                             (__int64)L"open",
                             v33);
    }
    v9 = v8 - 3;
    if ( !v9 )
    {
      if ( *(_WORD *)(a1 + 224) )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *(_WORD *)(a1 + 2 * v10 + 224) );
        v11 = v10 + 1;
        *a4 = 0LL;
        if ( v10 + 1 >= v10 && (*a4 = 0LL, is_mul_ok(v11, 2uLL)) )
        {
          v12 = (wchar_t *)CoTaskMemAlloc(2 * v11);
          *a4 = (char *)v12;
          if ( v12 )
          {
            v6 = 0;
            StringCchCopyNExW(v12, v10 + 1, (const unsigned __int16 *)(a1 + 224), v10, 0LL, 0LL, 0x300u);
          }
          else
          {
            return (unsigned int)-2147024882;
          }
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
      return v6;
    }
    v14 = v9 - 1;
    if ( !v14 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, const WCHAR *, const unsigned __int16 *))(*(_QWORD *)v7 + 32LL))(
                             v7,
                             L"Application",
                             L"AppUserModelID");
    v16 = v14 - 1048571;
    if ( !v16 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, 0LL, 0LL);
    if ( v16 != 32112668 )
      return v6;
    v17 = *(_DWORD *)(a1 + 220);
    if ( (v17 & 8) == 0 )
    {
      if ( ((v17 & 4) == 0 || *(_BYTE *)(a1 + 744))
        && ((v17 & 2) != 0 || !(unsigned int)IsUrlProtocol(*(LPCWSTR *)(a1 + 48))) )
      {
        return v6;
      }
      StringCchPrintfW(sz, 0x80uLL, L"%s:", *(_QWORD *)(a1 + 48));
      CharLowerW(sz);
      v31 = -1LL;
      do
        ++v31;
      while ( sz[v31] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v30, v29, sz, v31, bIgnoreCase, a4);
    }
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v18 = (char *)CoTaskMemAlloc(0xCuLL);
      *a4 = v18;
      v19 = v18;
      if ( v18 )
      {
        v20 = v18;
        v6 = 0;
        v21 = 6LL;
        v22 = (char *)((char *)L"file:" - v18);
        v23 = 0LL;
        do
        {
          v24 = v21 - 1;
          if ( v21 == 1 )
            break;
          v25 = *(_WORD *)((char *)v20 + (_QWORD)v22);
          if ( !v25 )
            break;
          *v20 = v25;
          ++v23;
          ++v20;
          --v21;
        }
        while ( v24 );
        v26 = v20 - 1;
        if ( v21 )
          v26 = v20;
        *v26 = 0;
        v27 = v23 - 1;
        if ( v21 )
          v27 = v23;
        v28 = 6 - v27;
        if ( v21 && v28 > 1 && 2 * v28 > 2 )
          memset_0(&v19[2 * v27 + 2], 0, 2 * v28 - 2);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return v6;
}

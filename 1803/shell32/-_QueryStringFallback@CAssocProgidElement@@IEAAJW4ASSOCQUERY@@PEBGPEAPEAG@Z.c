/*
 * XREFs of ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800402B0
 * Callers:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180014E30 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180040160 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x180014F38 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E1B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800573E4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___ @ 0x1801B6844 (CAssocElement--_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___.c)
 *     ?IsUrlProtocol@@YAHPEBG@Z @ 0x1801B8590 (-IsUrlProtocol@@YAHPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_QueryStringFallback(__int64 a1, int a2, __int64 a3, void **a4)
{
  unsigned int v6; // ebp
  void *v7; // rcx
  int v8; // edx
  int v9; // edx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  int v13; // edx
  int v15; // edx
  int v16; // eax
  char *v17; // rax
  char *v18; // rcx
  _WORD *v19; // rdx
  __int64 v20; // r8
  char *v21; // rax
  __int64 v22; // r9
  __int64 v23; // r10
  __int16 v24; // r11
  _WORD *v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rbx
  int v28; // edx
  int v29; // ecx
  __int64 v30; // rbx
  _QWORD v31[2]; // [rsp+40h] [rbp-158h] BYREF
  WCHAR sz[128]; // [rsp+50h] [rbp-148h] BYREF

  *a4 = 0LL;
  v6 = -2147024894;
  if ( a2 < 0 && *(_QWORD *)(a1 + 208) )
  {
    v31[0] = a1;
    v31[1] = a4;
    return (unsigned int)CAssocElement::_QueryKeyValAny__lambda_957ee986c2cad831189149840a71b26f___(
                           a1,
                           a2,
                           a3,
                           (_DWORD)a4,
                           a2,
                           a3,
                           (__int64)v31);
  }
  v7 = *(void **)(a1 + 24);
  if ( v7 )
  {
    v8 = a2 - 458753;
    if ( !v8 )
    {
      if ( CompareStringOrdinal((LPCWCH)(a1 + 224), -1, L"Undecided", -1, 1) == 2 )
        return v6;
      v31[0] = a4;
      return (unsigned int)CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                             (CAssocShellElement *)a1,
                             0x2010007u,
                             L"open",
                             v31);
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
          v6 = CTCoAllocPolicy::Alloc(v7, (v11 * (unsigned __int128)2uLL) >> 64, 2 * v11, a4);
          if ( (v6 & 0x80000000) == 0 )
            StringCchCopyNExW((STRSAFE_LPWSTR)*a4, v10 + 1, (const unsigned __int16 *)(a1 + 224), v10, 0LL, 0LL, 0x300u);
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
      return v6;
    }
    v13 = v9 - 1;
    if ( !v13 )
      return (unsigned int)(*(__int64 (__fastcall **)(void *, const WCHAR *, const unsigned __int16 *))(*(_QWORD *)v7 + 32LL))(
                             v7,
                             L"Application",
                             L"AppUserModelID");
    v15 = v13 - 1048571;
    if ( !v15 )
      return (unsigned int)(*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, 0LL, 0LL);
    if ( v15 != 32112668 )
      return v6;
    v16 = *(_DWORD *)(a1 + 220);
    if ( (v16 & 8) == 0 )
    {
      if ( ((v16 & 4) == 0 || *(_BYTE *)(a1 + 744))
        && ((v16 & 2) != 0 || !(unsigned int)IsUrlProtocol(*(LPCWSTR *)(a1 + 48))) )
      {
        return v6;
      }
      StringCchPrintfW(sz, 128LL, L"%s:", *(_QWORD *)(a1 + 48));
      CharLowerW(sz);
      v30 = -1LL;
      do
        ++v30;
      while ( sz[v30] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v29, v28, (unsigned int)sz, v30);
    }
    *a4 = 0LL;
    if ( is_mul_ok(6uLL, 2uLL) )
    {
      v17 = (char *)CoTaskMemAlloc(0xCuLL);
      *a4 = v17;
      v18 = v17;
      if ( v17 )
      {
        v19 = v17;
        v6 = 0;
        v20 = 6LL;
        v21 = (char *)((char *)L"file:" - v17);
        v22 = 0LL;
        do
        {
          v23 = v20 - 1;
          if ( v20 == 1 )
            break;
          v24 = *(_WORD *)((char *)v19 + (_QWORD)v21);
          if ( !v24 )
            break;
          *v19 = v24;
          ++v22;
          ++v19;
          --v20;
        }
        while ( v23 );
        v25 = v19 - 1;
        if ( v20 )
          v25 = v19;
        *v25 = 0;
        v26 = v22 - 1;
        if ( v20 )
          v26 = v22;
        v27 = 6 - v26;
        if ( v20 && v27 > 1 && 2 * v27 > 2 )
          memset_0(&v18[2 * v26 + 2], 0, 2 * v27 - 2);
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

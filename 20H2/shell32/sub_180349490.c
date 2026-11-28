/*
 * XREFs of sub_180349490 @ 0x180349490
 * Callers:
 *     sub_180348E50 @ 0x180348E50 (sub_180348E50.c)
 *     sub_18034B808 @ 0x18034B808 (sub_18034B808.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18000B610 @ 0x18000B610 (sub_18000B610.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18008C458 @ 0x18008C458 (sub_18008C458.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180349490(__int64 a1, char a2)
{
  int v3; // ebx
  UINT v4; // r12d
  _WORD *v5; // rcx
  __int64 v6; // rax
  _WORD *v7; // rdx
  __int64 i; // r9
  __int16 v9; // r10
  __int64 v10; // rbx
  __int64 *v11; // r14
  _WORD *v12; // rcx
  __int64 v13; // rax
  _WORD *v14; // rdx
  __int64 j; // r9
  __int16 v16; // r10
  __int64 v17; // r15
  _WORD *v18; // rcx
  __int64 v19; // rax
  _WORD *v20; // rdx
  __int64 k; // r9
  __int16 v22; // r10
  __int64 v23; // rbx
  __int64 v24; // rdx
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v29; // [rsp+28h] [rbp-79h]
  LPVOID pv; // [rsp+38h] [rbp-69h] BYREF
  __int64 v31; // [rsp+40h] [rbp-61h] BYREF
  WCHAR Buffer[64]; // [rsp+48h] [rbp-59h] BYREF

  v3 = -2147024809;
  if ( (a2 & 2) != 0 )
  {
    v4 = 17425;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( !is_mul_ok(0x17uLL, 2uLL) )
      return (unsigned int)-2147024362;
    v5 = CoTaskMemAlloc(0x2EuLL);
    *(_QWORD *)(a1 + 16) = v5;
    if ( !v5 )
      return (unsigned int)-2147024882;
    v6 = 23LL;
    v7 = v5;
    for ( i = 0LL; --v6; ++i )
    {
      v9 = *(_WORD *)((char *)v7 + (char *)L"MSLegacyAudioCDHandler" - (char *)v5);
      if ( !v9 )
        break;
      *v7++ = v9;
    }
    *v7 = 0;
    v10 = 23 - i;
    if ( (unsigned __int64)(23 - i) > 1 && (unsigned __int64)(2 * v10) > 2 )
      memset(&v5[i + 1], 0, 2 * v10 - 2);
    v11 = (__int64 *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = 0LL;
    if ( is_mul_ok(8uLL, 2uLL) )
    {
      v12 = CoTaskMemAlloc(0x10uLL);
      *v11 = (__int64)v12;
      if ( v12 )
      {
        v3 = 0;
        v13 = 8LL;
        v14 = v12;
        for ( j = 0LL; --v13; ++j )
        {
          v16 = *(_WORD *)((char *)v14 + (char *)L"AudioCD" - (char *)v12);
          if ( !v16 )
            break;
          *v14++ = v16;
        }
        *v14 = 0;
        v17 = 8 - j;
        if ( (unsigned __int64)(8 - j) > 1 && (unsigned __int64)(2 * v17) > 2 )
          memset(&v12[j + 1], 0, 2 * v17 - 2);
      }
      else
      {
        v3 = -2147024882;
      }
    }
    else
    {
      v3 = -2147024362;
    }
  }
  else
  {
    if ( (a2 & 4) == 0 )
      return (unsigned int)v3;
    v4 = 17426;
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( !is_mul_ok(0x13uLL, 2uLL) )
      return (unsigned int)-2147024362;
    v18 = CoTaskMemAlloc(0x26uLL);
    *(_QWORD *)(a1 + 16) = v18;
    if ( !v18 )
      return (unsigned int)-2147024882;
    v19 = 19LL;
    v20 = v18;
    for ( k = 0LL; --v19; ++k )
    {
      v22 = *(_WORD *)((char *)v20 + (char *)L"MSLegacyDVDHandler" - (char *)v18);
      if ( !v22 )
        break;
      *v20++ = v22;
    }
    *v20 = 0;
    v23 = 19 - k;
    if ( (unsigned __int64)(19 - k) > 1 && (unsigned __int64)(2 * v23) > 2 )
      memset(&v18[k + 1], 0, 2 * v23 - 2);
    v11 = (__int64 *)(a1 + 48);
    v3 = sub_180062A10((__int64)v18, (__int64)v20, L"DVD", 3uLL, v29, (char **)(a1 + 48));
  }
  if ( v3 >= 0 )
  {
    v31 = 0LL;
    v3 = sub_18008C458(&xmmword_1805F5280, *v11, (__int64)&xmmword_1805F52E0, &v31);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v31 + 24LL))(
             v31,
             33619975LL,
             0LL,
             &pv);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)sub_18000B610((LPCWSTR)pv) )
        {
          if ( LoadStringW(hInstance, v4, Buffer, 64) )
          {
            v25 = -1LL;
            do
              ++v25;
            while ( Buffer[v25] );
            v3 = sub_180062A10((__int64)Buffer, v24, Buffer, v25, v29, (char **)(a1 + 24));
          }
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v31 + 24LL))(
                   v31,
                   35061768LL,
                   0LL,
                   a1 + 32);
            if ( v3 >= 0 )
            {
              *(_DWORD *)(a1 + 208) = 0;
              v3 = sub_180062A10(v27, v26, &pszStart, 0LL, v29, (char **)(a1 + 128));
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v31 + 24LL))(
                       v31,
                       33619975LL,
                       0LL,
                       a1 + 40);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v31 + 24LL))(
                         v31,
                         34013184LL,
                         0LL,
                         a1 + 64);
                  if ( v3 >= 0 )
                    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v31 + 24LL))(
                           v31,
                           34013195LL,
                           0LL,
                           a1 + 56);
                }
              }
            }
          }
        }
        else
        {
          v3 = -2147024891;
        }
        CoTaskMemFree(pv);
      }
    }
    sub_180005630(&v31);
  }
  return (unsigned int)v3;
}

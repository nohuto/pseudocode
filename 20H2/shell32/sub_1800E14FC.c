/*
 * XREFs of sub_1800E14FC @ 0x1800E14FC
 * Callers:
 *     sub_1800E1490 @ 0x1800E1490 (sub_1800E1490.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B8F4C @ 0x1800B8F4C (sub_1800B8F4C.c)
 *     sub_1800E163C @ 0x1800E163C (sub_1800E163C.c)
 *     sub_1800E16B8 @ 0x1800E16B8 (sub_1800E16B8.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800E14FC(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int64 v5; // rdi
  void *v6; // rcx
  PCWSTR psz1; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  psz1 = 0LL;
  if ( (unsigned int)sub_1800E16B8() )
  {
    sub_180058D2C((void **)&psz1, 0LL);
    v2 = sub_1800E2EEC(0LL);
    if ( v2 < 0 )
      goto LABEL_13;
    if ( !StrCmpNW_0(psz1, L"::{", 3) )
    {
      sub_180058D2C((void **)&psz1, 0LL);
      v2 = sub_1800E2EEC(0LL);
    }
  }
  else
  {
    sub_180058D2C((void **)&psz1, 0LL);
    v2 = sub_1800E2EEC(0LL);
    if ( v2 < 0 )
      goto LABEL_13;
    v3 = -1LL;
    v4 = -1LL;
    do
      ++v4;
    while ( psz1[v4] );
    if ( (unsigned __int64)(v4 + 1) > 0x824 )
    {
      do
        ++v3;
      while ( psz1[v3] );
      v5 = v3 + 1;
    }
    else
    {
      v5 = 2084LL;
    }
    sub_18004D410(&pv, (char *)psz1, v5);
    v6 = pv;
    if ( pv )
    {
      sub_1800E163C(pv, (unsigned int)v5);
      sub_1800B8F4C((void **)&psz1, &pv);
      v6 = pv;
    }
    else
    {
      v2 = -2147024882;
    }
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( v2 >= 0 )
    sub_1800A6FD0((volatile __int64 *)(a1 + 16), psz1);
LABEL_13:
  if ( !*(_QWORD *)(a1 + 16) )
    v2 = -2147024882;
  if ( v2 < 0 )
    sub_1800A6FD0((volatile __int64 *)(a1 + 16), 0LL);
  if ( psz1 )
    CoTaskMemFree((LPVOID)psz1);
  return (unsigned int)v2;
}

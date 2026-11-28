/*
 * XREFs of sub_1803EC0B8 @ 0x1803EC0B8
 * Callers:
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 *     sub_1803ED934 @ 0x1803ED934 (sub_1803ED934.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18035EF04 @ 0x18035EF04 (sub_18035EF04.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803EC0B8(__int64 a1)
{
  unsigned __int16 v2; // r8
  int v3; // esi
  const char **v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rdx
  char *v9; // rbx
  const char *v10; // r14
  void *Src; // [rsp+20h] [rbp-30h]
  HLOCAL v13; // [rsp+30h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF

  hMem = 0LL;
  if ( *(_DWORD *)(a1 + 80)
    && (LocalFree(hMem), (int)sub_1805219D4(4864LL, 0LL, *(unsigned int *)(a1 + 80), 0LL, &hMem) >= 0)
    || (LocalFree(hMem),
        v3 = sub_180019B04(
               qword_1806D7E00,
               16924LL,
               v2,
               (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
               Src,
               (char *)&hMem),
        v3 >= 0) )
  {
    v4 = (const char **)(a1 + 192);
    sub_18035EF04(v4);
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)hMem + v5) );
    v6 = (__int64)&v4[1][v5];
    v13 = 0LL;
    LocalFree(0LL);
    v3 = sub_1800B1060(v7, 64, v6 + 1, &v13);
    if ( v3 < 0 )
    {
      v9 = (char *)v13;
    }
    else
    {
      v8 = v6 + 1;
      v9 = (char *)v13;
      v3 = sub_180056860((char *)v13, v8, *v4, hMem);
      if ( v3 >= 0 )
      {
        sub_18010D244((__int64)v4);
        v10 = v9;
        v9 = 0LL;
        v13 = 0LL;
        if ( *v4 )
          LocalFree((HLOCAL)*v4);
        *v4 = v10;
        v4[2] = (const char *)-1LL;
        v4[1] = (const char *)-1LL;
      }
    }
    LocalFree(v9);
  }
  LocalFree(hMem);
  return (unsigned int)v3;
}

/*
 * XREFs of sub_18001BD04 @ 0x18001BD04
 * Callers:
 *     sub_18001BBB0 @ 0x18001BBB0 (sub_18001BBB0.c)
 * Callees:
 *     sub_18001BDD8 @ 0x18001BDD8 (sub_18001BDD8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18041DF3C @ 0x18041DF3C (sub_18041DF3C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18001BD04(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // r14d
  int v6; // edi
  __int64 v8; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = -2147467259;
  v5 = *(_DWORD *)(a1 + 56);
  v6 = 0;
  if ( v5 )
  {
    memset(&pvar, 0, sizeof(pvar));
    sub_18041DF3C(a1, &pvar);
    LOBYTE(v6) = v5 != 1;
    v4 = sub_18001BDD8(v8, (unsigned int)(v6 + 38210), *(unsigned int *)(a1 + 56), &pvar, a2);
    PropVariantClear(&pvar);
  }
  return v4;
}

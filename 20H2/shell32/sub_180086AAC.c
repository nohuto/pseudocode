/*
 * XREFs of sub_180086AAC @ 0x180086AAC
 * Callers:
 *     sub_1800847FC @ 0x1800847FC (sub_1800847FC.c)
 *     sub_1801F072C @ 0x1801F072C (sub_1801F072C.c)
 *     sub_18041AFB0 @ 0x18041AFB0 (sub_18041AFB0.c)
 *     sub_18045C560 @ 0x18045C560 (sub_18045C560.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180086BD4 @ 0x180086BD4 (sub_180086BD4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180086AAC(__int64 a1, ITEMIDLIST *a2, char **a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  char *v10; // r14
  __int64 v12; // [rsp+20h] [rbp-40h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  char *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    sub_1800B14A0(&v14);
    v15 = -1LL;
    v16 = -1LL;
    v5 = sub_180062A10(v7, v6, 0LL, 0x104uLL, v12, &v14);
    if ( v5 >= 0 )
    {
      v8 = 0x8000;
      ppv = 0LL;
      sub_18001DEC0((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv) >= 0 && (unsigned __int8)sub_180086BD4(v9, ppv) )
        v8 = 49152;
      v10 = v14;
      v5 = sub_180049148(a2, v8, v14, 0x104u, 0LL);
      if ( v5 >= 0 )
      {
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
        *a3 = v10;
      }
      sub_18001DEC0((__int64 *)&ppv);
    }
    sub_1800B14A0(&v14);
  }
  return (unsigned int)v5;
}

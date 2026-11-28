/*
 * XREFs of sub_18046DF08 @ 0x18046DF08
 * Callers:
 *     sub_18046D6AC @ 0x18046D6AC (sub_18046D6AC.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18046812C @ 0x18046812C (sub_18046812C.c)
 *     sub_18046824C @ 0x18046824C (sub_18046824C.c)
 *     sub_1804690A4 @ 0x1804690A4 (sub_1804690A4.c)
 *     sub_180469144 @ 0x180469144 (sub_180469144.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046DF08(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  __int64 v8; // rbp
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  int v13[2]; // [rsp+30h] [rbp-58h] BYREF
  void *ppv; // [rsp+38h] [rbp-50h] BYREF

  v6 = (int)a2;
  v8 = 56LL * (int)a2;
  v9 = sub_1804690A4(v8 + a1 + 576, a2, a3);
  if ( v9 >= 0 )
  {
    *(_QWORD *)v13 = 0LL;
    v9 = sub_18046824C(a5, v6, v10, (void **)v13);
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      v9 = sub_18046812C(a4, *(__int64 *)v13, v8 + a1 + 576, v11, &ppv);
      if ( v9 >= 0 )
        v9 = sub_180469144(
               (_QWORD *)(a1 + 24 * (v6 + 22)),
               (__int64 (__fastcall ***)(_QWORD, void *, __int64))ppv,
               *(__int64 *)v13);
      sub_1800E2310((__int64 *)&ppv);
    }
    sub_1800E2310((__int64 *)v13);
  }
  return (unsigned int)v9;
}

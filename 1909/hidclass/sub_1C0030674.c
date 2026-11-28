/*
 * XREFs of sub_1C0030674 @ 0x1C0030674
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     sub_1C000EE7C @ 0x1C000EE7C (sub_1C000EE7C.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C00132D4 @ 0x1C00132D4 (sub_1C00132D4.c)
 */

void sub_1C0030674()
{
  __int64 v0; // rdx
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __m128 v6; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  char v8; // [rsp+40h] [rbp-20h]
  int v9; // [rsp+44h] [rbp-1Ch]
  _BYTE v10[16]; // [rsp+48h] [rbp-18h] BYREF

  sub_1C00104C0(&v6, 0, 0x30uLL);
  v5 = 8LL;
  imp_WppRecorderConfigure(off_1C0024008, &v5);
  v7 = 0LL;
  v6.m128_u64[0] = 48LL;
  v10[0] = 0;
  v9 = 16;
  v8 = 0;
  v6.m128_u64[1] = 0xC800000200LL;
  sub_1C000EE7C(v10, v0, (__int64)"DriverGlobal");
  v1 = imp_WppRecorderLogCreate(off_1C0024008, &v6, &qword_1C00253A8);
  if ( v1 < 0 )
  {
    sub_1C00132D4((unsigned int)v1, v2, v3, v4);
    qword_1C00253A8 = 0LL;
  }
}

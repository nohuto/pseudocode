/*
 * XREFs of sub_1C0041ED0 @ 0x1C0041ED0
 * Callers:
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0041150 @ 0x1C0041150 (sub_1C0041150.c)
 *     sub_1C0046A2C @ 0x1C0046A2C (sub_1C0046A2C.c)
 *     sub_1C0060C64 @ 0x1C0060C64 (sub_1C0060C64.c)
 */

__int64 __fastcall sub_1C0041ED0(__int64 a1)
{
  int v2; // r9d
  __m128 *i; // rbx
  unsigned __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  int v6; // eax
  int v8; // r9d
  _BYTE v9[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int8 v10[12]; // [rsp+34h] [rbp-CCh] BYREF
  __m128 v11; // [rsp+40h] [rbp-C0h] BYREF
  __m128 v12[16]; // [rsp+58h] [rbp-A8h] BYREF

  *(_WORD *)v10 = 0;
  sub_1C000FAC0(&v11, 0, 0x120uLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( i = *(__m128 **)(a1 + 152); i; i = (__m128 *)i[9].m128_u64[1] )
  {
    v4 = i[87].m128_u64[1];
    if ( (v4 & 0x100) == 0 || i->m128_i32[1] )
      continue;
    if ( (*(_BYTE *)(a1 + 728) & 0x20) != 0 )
      goto LABEL_16;
    if ( (v4 & 0x80000) != 0 )
    {
      if ( (v4 & 0x100000) == 0 )
        continue;
LABEL_16:
      _InterlockedOr64(&i[87].m128_i64[1], 0x100000uLL);
      if ( (i[87].m128_i8[8] & 4) == 0
        && (i[89].m128_u64[0] & 0x2000000000LL) == 0
        && (int)sub_1C0046A2C(i[9].m128_u64[0], i[2].m128_i32[0], (unsigned int)L"BiosConfig", v2, (__int64)&v11) >= 0 )
      {
        sub_1C000FAC0(i + 14, 0, 0x104uLL);
        sub_1C000FAC0(v12, 0, 0x104uLL);
        LOBYTE(v8) = 1;
        if ( (int)sub_1C0060C64((int)i, (int)L"BiosConfig", 22, v8, 0x120u, &v11) >= 0 )
        {
          sub_1C000AB60((__int64)i, v10, 4u, 2u);
          *(_WORD *)v10 &= 0xFFFCu;
          sub_1C000A2E0((__int64)i, v10, 4u, 2u);
        }
      }
      continue;
    }
    v5 = (_DEVICE_OBJECT *)i[8].m128_u64[0];
    v9[0] = 0;
    v6 = sub_1C0041150(v5, v9);
    if ( v6 != -1073741670 )
      _InterlockedOr64(&i[87].m128_i64[1], 0x80000uLL);
    if ( v6 >= 0 && v9[0] )
      goto LABEL_16;
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}

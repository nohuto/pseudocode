/*
 * XREFs of ArbInitializeOsInaccessibleRange @ 0x1C004B1B8
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     sub_1C0004D48 @ 0x1C0004D48 (sub_1C0004D48.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00267D0 @ 0x1C00267D0 (sub_1C00267D0.c)
 *     sub_1C0041460 @ 0x1C0041460 (sub_1C0041460.c)
 */

char __fastcall ArbInitializeOsInaccessibleRange(_QWORD *a1)
{
  __int64 v1; // rax
  char v2; // bl
  _DEVICE_OBJECT *v4; // rcx
  int v5; // eax
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // esi
  int v11; // [rsp+20h] [rbp-E0h]
  __m128 v12; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+60h] [rbp-A0h]
  int InputBuffer; // [rsp+70h] [rbp-90h] BYREF
  __int128 v15; // [rsp+74h] [rbp-8Ch]
  int v16; // [rsp+84h] [rbp-7Ch]
  char v17[136]; // [rsp+88h] [rbp-78h] BYREF

  v1 = a1[13];
  v2 = 0;
  if ( v1 && !*(_QWORD *)(v1 + 144) )
  {
    sub_1C000FAC0(&v12, 0, 0xC0uLL);
    v4 = (_DEVICE_OBJECT *)a1[33];
    v15 = xmmword_1C002B0D0;
    InputBuffer = 1214866753;
    strcpy(v17, "FundamentalDeviceResetTriggeredOnD3ToD0");
    v16 = 40;
    v5 = sub_1C0041460(v4, 0x32C038u, &InputBuffer, 0x9Bu, &v12, 0x20u);
    v9 = v5;
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C0004D48(a1[108], v6, v7, 23, v11, (char)a1, v5);
    if ( v9 >= 0 )
    {
      if ( v12.m128_i32[0] == 1114596673 && v12.m128_i32[2] == 1 && !v12.m128_i16[6] )
      {
        if ( v13 )
          return 1;
      }
      else if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        sub_1C00267D0(a1[108], v12.m128_u16[6], v7, v8, v11);
      }
    }
  }
  return v2;
}

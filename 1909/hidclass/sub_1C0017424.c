/*
 * XREFs of sub_1C0017424 @ 0x1C0017424
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0009900 @ 0x1C0009900 (sub_1C0009900.c)
 *     sub_1C0009C70 @ 0x1C0009C70 (sub_1C0009C70.c)
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C000B720 @ 0x1C000B720 (sub_1C000B720.c)
 *     sub_1C000D0E0 @ 0x1C000D0E0 (sub_1C000D0E0.c)
 *     sub_1C000DB20 @ 0x1C000DB20 (sub_1C000DB20.c)
 *     sub_1C000DBE0 @ 0x1C000DBE0 (sub_1C000DBE0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void sub_1C0017424()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // [rsp+30h] [rbp-19h] BYREF
  __int16 v6; // [rsp+34h] [rbp-15h] BYREF
  int v7; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  __int16 *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  int *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 32);
    else
      v3 = 0;
    v5 = v3;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 34);
    else
      v4 = 0;
    v6 = v4;
    v9 = &v5;
    v11 = &v6;
    v13 = &v7;
    v7 = v1;
    v10 = 2LL;
    v12 = 2LL;
    v14 = 4LL;
    sub_1C0013784(v0, (unsigned __int8 *)dword_1C0020E70, v1, v2, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
}

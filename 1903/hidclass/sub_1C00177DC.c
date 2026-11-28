/*
 * XREFs of sub_1C00177DC @ 0x1C00177DC
 * Callers:
 *     sub_1C0031C04 @ 0x1C0031C04 (sub_1C0031C04.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void sub_1C00177DC()
{
  __int64 v0; // rcx
  const CHAR *v1; // r8
  __int16 v2; // ax
  __int16 v3; // ax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // [rsp+30h] [rbp-19h] BYREF
  __int16 v8; // [rsp+34h] [rbp-15h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+17h]
  int v11; // [rsp+68h] [rbp+1Fh]
  int v12; // [rsp+6Ch] [rbp+23h]
  __int16 *v13; // [rsp+70h] [rbp+27h]
  int v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+7Ch] [rbp+33h]
  _BYTE v16[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 32);
    else
      v2 = 0;
    v7 = v2;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 34);
    else
      v3 = 0;
    v12 = 0;
    v15 = 0;
    v8 = v3;
    v10 = &v7;
    v11 = 2;
    v14 = 2;
    v13 = &v8;
    sub_1C0015634((__int64)v16, v1);
    sub_1C0013784(v4, (unsigned __int8 *)dword_1C0020D07, v5, v6, 5u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
}

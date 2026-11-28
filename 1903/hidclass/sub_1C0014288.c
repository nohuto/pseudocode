/*
 * XREFs of sub_1C0014288 @ 0x1C0014288
 * Callers:
 *     sub_1C0013D98 @ 0x1C0013D98 (sub_1C0013D98.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void sub_1C0014288()
{
  __int64 v0; // rcx
  int v1; // r8d
  __int64 v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // [rsp+30h] [rbp-29h] BYREF
  __int16 v9; // [rsp+34h] [rbp-25h] BYREF
  int v10; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v12; // [rsp+60h] [rbp+7h]
  __int64 v13; // [rsp+68h] [rbp+Fh]
  __int16 *v14; // [rsp+70h] [rbp+17h]
  __int64 v15; // [rsp+78h] [rbp+1Fh]
  int *v16; // [rsp+80h] [rbp+27h]
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  _BYTE v18[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 32);
    else
      v3 = 0;
    v8 = v3;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 34);
    else
      v4 = 0;
    v9 = v4;
    v10 = v1;
    v12 = &v8;
    v13 = 2LL;
    v14 = &v9;
    v16 = &v10;
    v15 = 2LL;
    v17 = 4LL;
    sub_1C0015634(v18, v2);
    sub_1C0013784(v5, (unsigned __int8 *)dword_1C0020A51, v6, v7, 6u, (PEVENT_DATA_DESCRIPTOR)v11);
  }
}

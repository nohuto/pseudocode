/*
 * XREFs of sub_1C0017898 @ 0x1C0017898
 * Callers:
 *     sub_1C0031C04 @ 0x1C0031C04 (sub_1C0031C04.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void sub_1C0017898()
{
  __int64 v0; // rcx
  int v1; // r8d
  const CHAR *v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // [rsp+30h] [rbp-29h] BYREF
  __int16 v8; // [rsp+34h] [rbp-25h] BYREF
  int v9; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh]
  __int16 *v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  _BYTE v15[16]; // [rsp+80h] [rbp+27h] BYREF
  int *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 32);
    else
      v3 = 0;
    v7 = v3;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 34);
    else
      v4 = 0;
    v8 = v4;
    v9 = v1;
    v11 = &v7;
    v12 = 2LL;
    v13 = &v8;
    v14 = 2LL;
    sub_1C0015634((__int64)v15, v2);
    v17 = 4LL;
    v16 = &v9;
    sub_1C0013784((__int64)&v9, (unsigned __int8 *)dword_1C0020CC8, v5, v6, 6u, (PEVENT_DATA_DESCRIPTOR)v10);
  }
}

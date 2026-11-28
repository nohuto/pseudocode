/*
 * XREFs of sub_1C0017634 @ 0x1C0017634
 * Callers:
 *     sub_1C00168B8 @ 0x1C00168B8 (sub_1C00168B8.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void sub_1C0017634()
{
  __int64 v0; // rcx
  int v1; // r8d
  int v2; // r9d
  const CHAR *v3; // r10
  __int16 v4; // ax
  __int16 v5; // ax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int16 v9; // [rsp+30h] [rbp-39h] BYREF
  __int16 v10; // [rsp+34h] [rbp-35h] BYREF
  int v11; // [rsp+38h] [rbp-31h] BYREF
  int v12; // [rsp+3Ch] [rbp-2Dh] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v14; // [rsp+60h] [rbp-9h]
  __int64 v15; // [rsp+68h] [rbp-1h]
  __int16 *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  int *v18; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  int *v20; // [rsp+90h] [rbp+27h]
  __int64 v21; // [rsp+98h] [rbp+2Fh]
  _BYTE v22[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v4 = *(_WORD *)(v0 + 32);
    else
      v4 = 0;
    v9 = v4;
    if ( v0 )
      v5 = *(_WORD *)(v0 + 34);
    else
      v5 = 0;
    v10 = v5;
    v11 = v2;
    v14 = &v9;
    v12 = v1;
    v16 = &v10;
    v18 = &v11;
    v20 = &v12;
    v15 = 2LL;
    v17 = 2LL;
    v19 = 4LL;
    v21 = 4LL;
    sub_1C0015634((__int64)v22, v3);
    sub_1C0013784(v6, (unsigned __int8 *)dword_1C0020EEE, v7, v8, 7u, (PEVENT_DATA_DESCRIPTOR)v13);
  }
}

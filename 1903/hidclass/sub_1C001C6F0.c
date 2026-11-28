/*
 * XREFs of sub_1C001C6F0 @ 0x1C001C6F0
 * Callers:
 *     sub_1C001C5E8 @ 0x1C001C5E8 (sub_1C001C5E8.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void sub_1C001C6F0()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // [rsp+30h] [rbp-29h] BYREF
  __int16 v6; // [rsp+34h] [rbp-25h] BYREF
  int v7; // [rsp+38h] [rbp-21h] BYREF
  int v8; // [rsp+3Ch] [rbp-1Dh] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int16 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  int *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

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
    v10 = &v5;
    v12 = &v6;
    v14 = &v7;
    v16 = &v8;
    v7 = v2;
    v8 = v1;
    v11 = 2LL;
    v13 = 2LL;
    v15 = 4LL;
    v17 = 4LL;
    sub_1C0013784(v0, (unsigned __int8 *)dword_1C0021473, v1, v2, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
}

/*
 * XREFs of sub_1C001C108 @ 0x1C001C108
 * Callers:
 *     sub_1C001BC98 @ 0x1C001BC98 (sub_1C001BC98.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void sub_1C001C108()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  __int16 v3; // ax
  __int16 v4; // ax
  char v5; // [rsp+30h] [rbp-59h] BYREF
  __int16 v6; // [rsp+34h] [rbp-55h] BYREF
  __int16 v7; // [rsp+38h] [rbp-51h] BYREF
  int v8; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v9; // [rsp+40h] [rbp-49h] BYREF
  int v10; // [rsp+44h] [rbp-45h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-39h] BYREF
  __int16 *v12; // [rsp+70h] [rbp-19h]
  __int64 v13; // [rsp+78h] [rbp-11h]
  __int16 *v14; // [rsp+80h] [rbp-9h]
  __int64 v15; // [rsp+88h] [rbp-1h]
  int *v16; // [rsp+90h] [rbp+7h]
  __int64 v17; // [rsp+98h] [rbp+Fh]
  int *v18; // [rsp+A0h] [rbp+17h]
  __int64 v19; // [rsp+A8h] [rbp+1Fh]
  int *v20; // [rsp+B0h] [rbp+27h]
  __int64 v21; // [rsp+B8h] [rbp+2Fh]
  char *v22; // [rsp+C0h] [rbp+37h]
  __int64 v23; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 32);
    else
      v3 = 0;
    v6 = v3;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 34);
    else
      v4 = 0;
    v7 = v4;
    v9 = *(_DWORD *)(v0 + 1720);
    v10 = *(_DWORD *)(v0 + 1684);
    v5 = *(_BYTE *)(v0 + 1736);
    v12 = &v6;
    v14 = &v7;
    v16 = &v8;
    v18 = &v9;
    v20 = &v10;
    v22 = &v5;
    v8 = v1;
    v13 = 2LL;
    v15 = 2LL;
    v17 = 4LL;
    v19 = 4LL;
    v21 = 4LL;
    v23 = 1LL;
    sub_1C0013784(v0, (unsigned __int8 *)dword_1C00212B7, v1, v2, 8u, (PEVENT_DATA_DESCRIPTOR)v11);
  }
}

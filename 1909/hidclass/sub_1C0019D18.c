/*
 * XREFs of sub_1C0019D18 @ 0x1C0019D18
 * Callers:
 *     sub_1C002F4E8 @ 0x1C002F4E8 (sub_1C002F4E8.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 */

void sub_1C0019D18()
{
  __int64 v0; // rcx
  int v1; // r9d
  __int16 v2; // ax
  __int16 v3; // ax
  __int64 v4; // r8
  __int64 v5; // r9
  __int16 v6; // [rsp+30h] [rbp-79h] BYREF
  __int16 v7; // [rsp+34h] [rbp-75h] BYREF
  int v8; // [rsp+38h] [rbp-71h] BYREF
  int v9; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v10; // [rsp+40h] [rbp-69h] BYREF
  int v11; // [rsp+44h] [rbp-65h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-59h] BYREF
  __int16 *v13; // [rsp+70h] [rbp-39h]
  __int64 v14; // [rsp+78h] [rbp-31h]
  __int16 *v15; // [rsp+80h] [rbp-29h]
  __int64 v16; // [rsp+88h] [rbp-21h]
  _BYTE v17[16]; // [rsp+90h] [rbp-19h] BYREF
  int *v18; // [rsp+A0h] [rbp-9h]
  __int64 v19; // [rsp+A8h] [rbp-1h]
  int *v20; // [rsp+B0h] [rbp+7h]
  __int64 v21; // [rsp+B8h] [rbp+Fh]
  int *v22; // [rsp+C0h] [rbp+17h]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]
  int *v24; // [rsp+D0h] [rbp+27h]
  __int64 v25; // [rsp+D8h] [rbp+2Fh]

  if ( (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 32);
    else
      v2 = 0;
    v6 = v2;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 34);
    else
      v3 = 0;
    v7 = v3;
    v8 = 110;
    v13 = &v6;
    v9 = v1;
    v15 = &v7;
    v10 = 352;
    v11 = 0;
    v14 = 2LL;
    v16 = 2LL;
    sub_1C0015634((__int64)v17, "onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c");
    v19 = 4LL;
    v20 = &v9;
    v18 = &v8;
    v22 = &v10;
    v24 = &v11;
    v21 = 4LL;
    v23 = 4LL;
    v25 = 4LL;
    sub_1C0013784((__int64)&v8, (unsigned __int8 *)dword_1C00211C6, v4, v5, 9u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
}

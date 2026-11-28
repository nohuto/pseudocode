/*
 * XREFs of sub_1C0019E34 @ 0x1C0019E34
 * Callers:
 *     sub_1C002D8B0 @ 0x1C002D8B0 (sub_1C002D8B0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void __fastcall sub_1C0019E34(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // r10d
  __int16 v5; // r11
  __int16 v6; // ax
  __int16 v7; // ax
  __int16 v8; // [rsp+30h] [rbp-29h] BYREF
  __int16 v9; // [rsp+34h] [rbp-25h] BYREF
  int v10; // [rsp+38h] [rbp-21h] BYREF
  int v11; // [rsp+3Ch] [rbp-1Dh] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v13; // [rsp+60h] [rbp+7h]
  __int64 v14; // [rsp+68h] [rbp+Fh]
  __int16 *v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  int *v17; // [rsp+80h] [rbp+27h]
  __int64 v18; // [rsp+88h] [rbp+2Fh]
  int *v19; // [rsp+90h] [rbp+37h]
  __int64 v20; // [rsp+98h] [rbp+3Fh]

  if ( a1 && (unsigned int)dword_1C0024010 > 5 && sub_1C0013750() )
  {
    if ( v2 )
      v6 = *(_WORD *)(v2 + 32);
    else
      v6 = v5;
    v8 = v6;
    if ( v2 )
      v7 = *(_WORD *)(v2 + 34);
    else
      v7 = v5;
    v9 = v7;
    v13 = &v8;
    v15 = &v9;
    v17 = &v10;
    v19 = &v11;
    v10 = v4;
    v11 = v3;
    v14 = 2LL;
    v16 = 2LL;
    v18 = 4LL;
    v20 = 4LL;
    sub_1C0013784(v1, (unsigned __int8 *)dword_1C0020F68, v2, v3, 6u, (PEVENT_DATA_DESCRIPTOR)v12);
  }
}

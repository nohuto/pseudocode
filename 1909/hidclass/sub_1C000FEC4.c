/*
 * XREFs of sub_1C000FEC4 @ 0x1C000FEC4
 * Callers:
 *     sub_1C0001130 @ 0x1C0001130 (sub_1C0001130.c)
 *     sub_1C0001604 @ 0x1C0001604 (sub_1C0001604.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void __fastcall sub_1C000FEC4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // r9d
  __int16 v7; // ax
  __int16 v8; // ax
  __int64 v9; // rcx
  char v10; // [rsp+30h] [rbp-49h] BYREF
  __int16 v11; // [rsp+34h] [rbp-45h] BYREF
  __int16 v12; // [rsp+38h] [rbp-41h] BYREF
  int v13; // [rsp+3Ch] [rbp-3Dh] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-29h] BYREF
  __int16 *v16; // [rsp+70h] [rbp-9h]
  __int64 v17; // [rsp+78h] [rbp-1h]
  __int16 *v18; // [rsp+80h] [rbp+7h]
  __int64 v19; // [rsp+88h] [rbp+Fh]
  char *v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  int *v22; // [rsp+A0h] [rbp+27h]
  __int64 v23; // [rsp+A8h] [rbp+2Fh]
  __int64 *v24; // [rsp+B0h] [rbp+37h]
  __int64 v25; // [rsp+B8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C0024010 > 5 && (unsigned __int8)sub_1C0013750(a1, a2, a3, a4) )
  {
    if ( v4 )
      v7 = *(_WORD *)(v4 + 32);
    else
      v7 = 0;
    v11 = v7;
    if ( v4 )
      v8 = *(_WORD *)(v4 + 34);
    else
      v8 = 0;
    v12 = v8;
    v10 = *(_BYTE *)(v4 + 1980);
    v13 = *(_DWORD *)(v4 + 1720);
    v9 = *(_QWORD *)(v4 + 1992) - *(_QWORD *)(v4 + 1984);
    v17 = 2LL;
    v14 = v9;
    v16 = &v11;
    v18 = &v12;
    v20 = &v10;
    v22 = &v13;
    v24 = &v14;
    v19 = 2LL;
    v21 = 1LL;
    v23 = 4LL;
    v25 = 8LL;
    sub_1C0013784(v9, (int)&dword_1C002137D, v5, v6, 7u, (PEVENT_DATA_DESCRIPTOR)v15);
  }
}

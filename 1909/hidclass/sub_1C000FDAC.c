/*
 * XREFs of sub_1C000FDAC @ 0x1C000FDAC
 * Callers:
 *     sub_1C0001130 @ 0x1C0001130 (sub_1C0001130.c)
 *     sub_1C0001604 @ 0x1C0001604 (sub_1C0001604.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0013750 @ 0x1C0013750 (sub_1C0013750.c)
 *     sub_1C0013784 @ 0x1C0013784 (sub_1C0013784.c)
 */

void __fastcall sub_1C000FDAC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // r9d
  __int16 v7; // ax
  __int16 v8; // ax
  __int64 v9; // rcx
  char v10; // [rsp+30h] [rbp-59h] BYREF
  __int16 v11; // [rsp+34h] [rbp-55h] BYREF
  __int16 v12; // [rsp+38h] [rbp-51h] BYREF
  int v13; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v14; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15; // [rsp+48h] [rbp-41h] BYREF
  char v16[32]; // [rsp+50h] [rbp-39h] BYREF
  __int16 *v17; // [rsp+70h] [rbp-19h]
  __int64 v18; // [rsp+78h] [rbp-11h]
  __int16 *v19; // [rsp+80h] [rbp-9h]
  __int64 v20; // [rsp+88h] [rbp-1h]
  char *v21; // [rsp+90h] [rbp+7h]
  __int64 v22; // [rsp+98h] [rbp+Fh]
  int *v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+A8h] [rbp+1Fh]
  int *v25; // [rsp+B0h] [rbp+27h]
  __int64 v26; // [rsp+B8h] [rbp+2Fh]
  __int64 *v27; // [rsp+C0h] [rbp+37h]
  __int64 v28; // [rsp+C8h] [rbp+3Fh]

  LOBYTE(a4) = a2;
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
    v14 = *(_DWORD *)(v4 + 1720);
    v9 = *(_QWORD *)(v4 + 2008) - *(_QWORD *)(v4 + 2000);
    v10 = v6;
    v15 = v9;
    v17 = &v11;
    v13 = v5;
    v19 = &v12;
    v21 = &v10;
    v23 = &v13;
    v25 = &v14;
    v27 = &v15;
    v18 = 2LL;
    v20 = 2LL;
    v22 = 1LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 8LL;
    sub_1C0013784(8, (int)&dword_1C0021402, v5, v6, 8u, (PEVENT_DATA_DESCRIPTOR)v16);
  }
}

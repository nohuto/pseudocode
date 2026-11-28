/*
 * XREFs of rijndaelEncrypt256 @ 0x1C005F6AC
 * Callers:
 *     EfsAesEnc_RSA32K @ 0x1C005CC50 (EfsAesEnc_RSA32K.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 */

__int64 __fastcall rijndaelEncrypt256(_DWORD *a1, int *a2, char *a3)
{
  int v3; // r9d
  int v6; // r10d
  int v7; // ebx
  int v8; // r11d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // edx
  __int64 v13; // r9
  __int64 v14; // r11
  __int64 i; // r8
  __int64 j; // r8
  __int64 result; // rax
  int v18; // [rsp+0h] [rbp-30h]
  int v19; // [rsp+4h] [rbp-2Ch]
  int v20; // [rsp+8h] [rbp-28h]
  int v21; // [rsp+Ch] [rbp-24h]
  int v22; // [rsp+10h] [rbp-20h] BYREF
  int v23; // [rsp+14h] [rbp-1Ch]
  int v24; // [rsp+18h] [rbp-18h]
  int v25; // [rsp+1Ch] [rbp-14h]

  v3 = *((_DWORD *)a3 + 3) ^ a1[3];
  v6 = *((_DWORD *)a3 + 2) ^ a1[2];
  v7 = *(_DWORD *)a3 ^ *a1;
  v8 = *((_DWORD *)a3 + 1) ^ a1[1];
  v9 = T4[HIBYTE(v3)];
  v21 = v3;
  v10 = T3[BYTE2(v6)] ^ v9;
  v20 = v6;
  v19 = v8;
  v22 = T1[(unsigned __int8)v7] ^ T2[BYTE1(v8)] ^ v10;
  v23 = T1[(unsigned __int8)v8] ^ T4[HIBYTE(v7)] ^ T2[BYTE1(v6)] ^ T3[BYTE2(v3)];
  v11 = T1[(unsigned __int8)v6] ^ T3[BYTE2(v7)] ^ T4[HIBYTE(v8)] ^ T2[BYTE1(v3)];
  v18 = v7;
  v12 = T3[BYTE2(v8)] ^ T4[HIBYTE(v6)];
  v24 = v11;
  v25 = T1[(unsigned __int8)v3] ^ T2[BYTE1(v7)] ^ v12;
  v13 = a3 - (char *)&v22 + 16;
  v14 = 12LL;
  do
  {
    for ( i = 0LL; i < 16; i += 4LL )
      *(int *)((char *)&v18 + i) = *(int *)((char *)&v22 + i) ^ *(int *)((char *)&v22 + i + v13);
    v13 += 16LL;
    v22 = T4[HIBYTE(v21)] ^ T3[BYTE2(v20)] ^ T2[BYTE1(v19)] ^ T1[(unsigned __int8)v18];
    v23 = T3[BYTE2(v21)] ^ T4[HIBYTE(v18)] ^ T2[BYTE1(v20)] ^ T1[(unsigned __int8)v19];
    v24 = T4[HIBYTE(v19)] ^ T2[BYTE1(v21)] ^ T3[BYTE2(v18)] ^ T1[(unsigned __int8)v20];
    v25 = T4[HIBYTE(v20)] ^ T3[BYTE2(v19)] ^ T1[(unsigned __int8)v21] ^ T2[BYTE1(v18)];
    --v14;
  }
  while ( v14 );
  for ( j = 0LL; j < 16; j += 4LL )
    *(int *)((char *)&v18 + j) = *(int *)((char *)&v22 + j) ^ *(int *)((char *)&v22 + j + a3 - (char *)&v22 + 208);
  LOBYTE(v22) = BYTE1(T1[(unsigned __int8)v18]);
  BYTE1(v22) = BYTE1(T1[BYTE1(v19)]);
  BYTE2(v22) = BYTE1(T1[BYTE2(v20)]);
  HIBYTE(v22) = BYTE1(T1[HIBYTE(v21)]);
  LOBYTE(v23) = BYTE1(T1[(unsigned __int8)v19]);
  BYTE1(v23) = BYTE1(T1[BYTE1(v20)]);
  BYTE2(v23) = BYTE1(T1[BYTE2(v21)]);
  HIBYTE(v23) = BYTE1(T1[HIBYTE(v18)]);
  LOBYTE(v24) = BYTE1(T1[(unsigned __int8)v20]);
  BYTE1(v24) = BYTE1(T1[BYTE1(v21)]);
  BYTE2(v24) = BYTE1(T1[BYTE2(v18)]);
  HIBYTE(v24) = BYTE1(T1[HIBYTE(v19)]);
  LOBYTE(v25) = BYTE1(T1[(unsigned __int8)v21]);
  BYTE1(v25) = BYTE1(T1[BYTE1(v18)]);
  BYTE2(v25) = BYTE1(T1[BYTE2(v19)]);
  HIBYTE(v25) = BYTE1(T1[HIBYTE(v20)]);
  *a2 = v22 ^ *((_DWORD *)a3 + 56);
  a2[1] = v23 ^ *((_DWORD *)a3 + 57);
  a2[2] = v24 ^ *((_DWORD *)a3 + 58);
  result = (unsigned int)v25 ^ *((_DWORD *)a3 + 59);
  a2[3] = result;
  return result;
}

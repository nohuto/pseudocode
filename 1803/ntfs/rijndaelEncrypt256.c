/*
 * XREFs of rijndaelEncrypt256 @ 0x1C0059234
 * Callers:
 *     EfsAesEnc_RSA32K @ 0x1C00569B0 (EfsAesEnc_RSA32K.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

__int64 __fastcall rijndaelEncrypt256(_DWORD *a1, int *a2, char *a3)
{
  int v3; // r9d
  int v5; // ebx
  int v6; // r11d
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // r9
  __int64 v10; // r11
  __int64 i; // r8
  __int64 j; // r8
  __int64 result; // rax
  int v14; // [rsp+0h] [rbp-30h]
  int v15; // [rsp+4h] [rbp-2Ch]
  int v16; // [rsp+8h] [rbp-28h]
  int v17; // [rsp+Ch] [rbp-24h]
  int v18; // [rsp+10h] [rbp-20h] BYREF
  int v19; // [rsp+14h] [rbp-1Ch]
  int v20; // [rsp+18h] [rbp-18h]
  int v21; // [rsp+1Ch] [rbp-14h]

  v3 = *((_DWORD *)a3 + 2) ^ a1[2];
  v5 = *((_DWORD *)a3 + 1) ^ a1[1];
  v6 = *((_DWORD *)a3 + 3) ^ a1[3];
  v14 = *(_DWORD *)a3 ^ *a1;
  v7 = T4[HIBYTE(v6)];
  v16 = v3;
  v8 = T3[BYTE2(v3)] ^ v7;
  v15 = v5;
  v17 = v6;
  v18 = T1[(unsigned __int8)v14] ^ T2[BYTE1(v5)] ^ v8;
  v19 = T1[(unsigned __int8)v5] ^ T2[BYTE1(v3)] ^ T3[BYTE2(v6)] ^ T4[HIBYTE(v14)];
  v20 = T1[(unsigned __int8)v3] ^ T4[HIBYTE(v5)] ^ T2[BYTE1(v6)] ^ T3[BYTE2(v14)];
  v21 = T1[(unsigned __int8)v6] ^ T3[BYTE2(v5)] ^ T4[HIBYTE(v3)] ^ T2[BYTE1(v14)];
  v9 = a3 - (char *)&v18 + 16;
  v10 = 12LL;
  do
  {
    for ( i = 0LL; i < 16; i += 4LL )
      *(int *)((char *)&v14 + i) = *(int *)((char *)&v18 + i) ^ *(int *)((char *)&v18 + i + v9);
    v9 += 16LL;
    v18 = T4[HIBYTE(v17)] ^ T3[BYTE2(v16)] ^ T2[BYTE1(v15)] ^ T1[(unsigned __int8)v14];
    v19 = T3[BYTE2(v17)] ^ T4[HIBYTE(v14)] ^ T2[BYTE1(v16)] ^ T1[(unsigned __int8)v15];
    v20 = T4[HIBYTE(v15)] ^ T2[BYTE1(v17)] ^ T3[BYTE2(v14)] ^ T1[(unsigned __int8)v16];
    v21 = T4[HIBYTE(v16)] ^ T3[BYTE2(v15)] ^ T1[(unsigned __int8)v17] ^ T2[BYTE1(v14)];
    --v10;
  }
  while ( v10 );
  for ( j = 0LL; j < 16; j += 4LL )
    *(int *)((char *)&v14 + j) = *(int *)((char *)&v18 + j) ^ *(int *)((char *)&v18 + j + a3 - (char *)&v18 + 208);
  LOBYTE(v18) = BYTE1(T1[(unsigned __int8)v14]);
  BYTE1(v18) = BYTE1(T1[BYTE1(v15)]);
  BYTE2(v18) = BYTE1(T1[BYTE2(v16)]);
  HIBYTE(v18) = BYTE1(T1[HIBYTE(v17)]);
  LOBYTE(v19) = BYTE1(T1[(unsigned __int8)v15]);
  BYTE1(v19) = BYTE1(T1[BYTE1(v16)]);
  BYTE2(v19) = BYTE1(T1[BYTE2(v17)]);
  HIBYTE(v19) = BYTE1(T1[HIBYTE(v14)]);
  LOBYTE(v20) = BYTE1(T1[(unsigned __int8)v16]);
  BYTE1(v20) = BYTE1(T1[BYTE1(v17)]);
  BYTE2(v20) = BYTE1(T1[BYTE2(v14)]);
  HIBYTE(v20) = BYTE1(T1[HIBYTE(v15)]);
  LOBYTE(v21) = BYTE1(T1[(unsigned __int8)v17]);
  BYTE1(v21) = BYTE1(T1[BYTE1(v14)]);
  BYTE2(v21) = BYTE1(T1[BYTE2(v15)]);
  HIBYTE(v21) = BYTE1(T1[HIBYTE(v16)]);
  *a2 = v18 ^ *((_DWORD *)a3 + 56);
  a2[1] = v19 ^ *((_DWORD *)a3 + 57);
  a2[2] = v20 ^ *((_DWORD *)a3 + 58);
  result = (unsigned int)v21 ^ *((_DWORD *)a3 + 59);
  a2[3] = result;
  return result;
}

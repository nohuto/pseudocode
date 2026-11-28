/*
 * XREFs of rijndaelDecrypt256 @ 0x1C005F3E4
 * Callers:
 *     EfsAesDec_RSA32K @ 0x1C005CC30 (EfsAesDec_RSA32K.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

__int64 __fastcall rijndaelDecrypt256(_DWORD *a1, int *a2, _DWORD *a3)
{
  unsigned __int64 v3; // rbx
  unsigned int v5; // r11d
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // r11
  __int64 i; // r8
  __int64 j; // r8
  __int64 result; // rax
  int v16; // [rsp+0h] [rbp-30h]
  unsigned int v17; // [rsp+4h] [rbp-2Ch]
  unsigned int v18; // [rsp+8h] [rbp-28h]
  unsigned int v19; // [rsp+Ch] [rbp-24h]
  int v20; // [rsp+10h] [rbp-20h] BYREF
  int v21; // [rsp+14h] [rbp-1Ch]
  int v22; // [rsp+18h] [rbp-18h]
  int v23; // [rsp+1Ch] [rbp-14h]

  v3 = (unsigned int)(*a1 ^ a3[56]);
  v5 = a1[1] ^ a3[57];
  v7 = a1[2] ^ a3[58];
  v16 = v3;
  v8 = a1[3] ^ a3[59];
  v9 = (unsigned __int8)((unsigned __int16)(*((_WORD *)a1 + 6) ^ *((_WORD *)a3 + 118)) >> 8);
  v17 = v5;
  v18 = v7;
  v19 = v8;
  v20 = T5[(unsigned __int8)v3] ^ T8[(unsigned __int64)v5 >> 24] ^ T7[BYTE2(v7)] ^ T6[v9];
  v21 = T5[(unsigned __int8)v5] ^ T8[(unsigned __int64)v7 >> 24] ^ T7[BYTE2(v8)] ^ T6[BYTE1(v3)];
  v10 = T8[v3 >> 24];
  v22 = T5[(unsigned __int8)v7] ^ T6[BYTE1(v5)] ^ T8[(unsigned __int64)v8 >> 24] ^ T7[BYTE2(v3)];
  v23 = T5[(unsigned __int8)v8] ^ T7[BYTE2(v5)] ^ T6[BYTE1(v7)] ^ v10;
  v11 = (char *)a3 - (char *)&v20 + 208;
  v12 = 12LL;
  do
  {
    for ( i = 0LL; i < 16; i += 4LL )
      *(int *)((char *)&v16 + i) = *(int *)((char *)&v20 + i) ^ *(int *)((char *)&v20 + i + v11);
    v11 -= 16LL;
    v20 = T8[HIBYTE(v17)] ^ T7[BYTE2(v18)] ^ T6[BYTE1(v19)] ^ T5[(unsigned __int8)v16];
    v21 = T8[HIBYTE(v18)] ^ T7[BYTE2(v19)] ^ T6[BYTE1(v16)] ^ T5[(unsigned __int8)v17];
    v22 = T8[HIBYTE(v19)] ^ T7[BYTE2(v16)] ^ T6[BYTE1(v17)] ^ T5[(unsigned __int8)v18];
    v23 = T8[HIBYTE(v16)] ^ T7[BYTE2(v17)] ^ T6[BYTE1(v18)] ^ T5[(unsigned __int8)v19];
    --v12;
  }
  while ( v12 );
  for ( j = 0LL; j < 16; j += 4LL )
    *(int *)((char *)&v16 + j) = *(int *)((char *)&v20 + j) ^ *(int *)((char *)&v20 + j + (char *)a3 - (char *)&v20 + 16);
  LOBYTE(v20) = S5[(unsigned __int8)v16];
  BYTE1(v20) = S5[BYTE1(v19)];
  BYTE2(v20) = S5[BYTE2(v18)];
  HIBYTE(v20) = S5[HIBYTE(v17)];
  LOBYTE(v21) = S5[(unsigned __int8)v17];
  BYTE1(v21) = S5[BYTE1(v16)];
  BYTE2(v21) = S5[BYTE2(v19)];
  HIBYTE(v21) = S5[HIBYTE(v18)];
  LOBYTE(v22) = S5[(unsigned __int8)v18];
  BYTE1(v22) = S5[BYTE1(v17)];
  BYTE2(v22) = S5[BYTE2(v16)];
  HIBYTE(v22) = S5[HIBYTE(v19)];
  LOBYTE(v23) = S5[(unsigned __int8)v19];
  BYTE1(v23) = S5[BYTE1(v18)];
  BYTE2(v23) = S5[BYTE2(v17)];
  HIBYTE(v23) = S5[HIBYTE(v16)];
  *a2 = v20 ^ *a3;
  a2[1] = v21 ^ a3[1];
  a2[2] = v22 ^ a3[2];
  result = (unsigned int)v23 ^ a3[3];
  a2[3] = result;
  return result;
}

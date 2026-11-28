/*
 * XREFs of rijndaelEncrypt256 @ 0x1C005F7D8
 * Callers:
 *     EfsAesEnc_RSA32K @ 0x1C005CD40 (EfsAesEnc_RSA32K.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 */

__int64 __fastcall rijndaelEncrypt256(_DWORD *a1, int *a2, char *a3)
{
  unsigned int v3; // r11d
  unsigned __int64 v5; // r9
  unsigned int v6; // ebx
  unsigned int v7; // r10d
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // r9
  __int64 v11; // r11
  __int64 i; // r8
  __int64 j; // r8
  __int64 result; // rax
  unsigned int v15; // [rsp+0h] [rbp-30h]
  unsigned int v16; // [rsp+4h] [rbp-2Ch]
  int v17; // [rsp+8h] [rbp-28h]
  unsigned int v18; // [rsp+Ch] [rbp-24h]
  int v19; // [rsp+10h] [rbp-20h] BYREF
  int v20; // [rsp+14h] [rbp-1Ch]
  int v21; // [rsp+18h] [rbp-18h]
  int v22; // [rsp+1Ch] [rbp-14h]

  v3 = *(_DWORD *)a3 ^ *a1;
  v5 = (unsigned int)(*((_DWORD *)a3 + 2) ^ a1[2]);
  v6 = *((_DWORD *)a3 + 1) ^ a1[1];
  v7 = *((_DWORD *)a3 + 3) ^ a1[3];
  v8 = (unsigned __int8)((unsigned int)(*((_DWORD *)a3 + 2) ^ a1[2]) >> 16);
  v15 = v3;
  v16 = v6;
  v17 = v5;
  v9 = T3[v8] ^ T4[(unsigned __int64)v7 >> 24];
  v18 = v7;
  v19 = T1[(unsigned __int8)v3] ^ T2[BYTE1(v6)] ^ v9;
  v20 = T1[(unsigned __int8)v6] ^ T2[BYTE1(v5)] ^ T3[BYTE2(v7)] ^ T4[(unsigned __int64)v3 >> 24];
  v21 = T1[(unsigned __int8)v5] ^ T4[(unsigned __int64)v6 >> 24] ^ T2[BYTE1(v7)] ^ T3[BYTE2(v3)];
  v22 = T1[(unsigned __int8)v7] ^ T3[BYTE2(v6)] ^ T4[v5 >> 24] ^ T2[BYTE1(v3)];
  v10 = a3 - (char *)&v19 + 16;
  v11 = 12LL;
  do
  {
    for ( i = 0LL; i < 16; i += 4LL )
      *(unsigned int *)((char *)&v15 + i) = *(int *)((char *)&v19 + i) ^ *(int *)((char *)&v19 + i + v10);
    v10 += 16LL;
    v19 = T4[HIBYTE(v18)] ^ T3[BYTE2(v17)] ^ T2[BYTE1(v16)] ^ T1[(unsigned __int8)v15];
    v20 = T3[BYTE2(v18)] ^ T4[HIBYTE(v15)] ^ T2[BYTE1(v17)] ^ T1[(unsigned __int8)v16];
    v21 = T4[HIBYTE(v16)] ^ T2[BYTE1(v18)] ^ T3[BYTE2(v15)] ^ T1[(unsigned __int8)v17];
    v22 = T4[HIBYTE(v17)] ^ T3[BYTE2(v16)] ^ T1[(unsigned __int8)v18] ^ T2[BYTE1(v15)];
    --v11;
  }
  while ( v11 );
  for ( j = 0LL; j < 16; j += 4LL )
    *(unsigned int *)((char *)&v15 + j) = *(int *)((char *)&v19 + j) ^ *(int *)((char *)&v19
                                                                              + j
                                                                              + a3
                                                                              - (char *)&v19
                                                                              + 208);
  LOBYTE(v19) = BYTE1(T1[(unsigned __int8)v15]);
  BYTE1(v19) = BYTE1(T1[BYTE1(v16)]);
  BYTE2(v19) = BYTE1(T1[BYTE2(v17)]);
  HIBYTE(v19) = BYTE1(T1[HIBYTE(v18)]);
  LOBYTE(v20) = BYTE1(T1[(unsigned __int8)v16]);
  BYTE1(v20) = BYTE1(T1[BYTE1(v17)]);
  BYTE2(v20) = BYTE1(T1[BYTE2(v18)]);
  HIBYTE(v20) = BYTE1(T1[HIBYTE(v15)]);
  LOBYTE(v21) = BYTE1(T1[(unsigned __int8)v17]);
  BYTE1(v21) = BYTE1(T1[BYTE1(v18)]);
  BYTE2(v21) = BYTE1(T1[BYTE2(v15)]);
  HIBYTE(v21) = BYTE1(T1[HIBYTE(v16)]);
  LOBYTE(v22) = BYTE1(T1[(unsigned __int8)v18]);
  BYTE1(v22) = BYTE1(T1[BYTE1(v15)]);
  BYTE2(v22) = BYTE1(T1[BYTE2(v16)]);
  HIBYTE(v22) = BYTE1(T1[HIBYTE(v17)]);
  *a2 = v19 ^ *((_DWORD *)a3 + 56);
  a2[1] = v20 ^ *((_DWORD *)a3 + 57);
  a2[2] = v21 ^ *((_DWORD *)a3 + 58);
  result = (unsigned int)v22 ^ *((_DWORD *)a3 + 59);
  a2[3] = result;
  return result;
}

/*
 * XREFs of MD5Final_DUP @ 0x1800544C4
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180053E20 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180522F08 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     MD5_Transform @ 0x180054918 (MD5_Transform.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

char __fastcall MD5Final_DUP(unsigned int *a1)
{
  unsigned int v1; // edx
  _BYTE *v2; // r14
  unsigned int v3; // r8d
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // r10
  __int64 v12; // rax
  int v13; // edx
  char *v14; // rdx
  __int64 v15; // r8
  char v16; // al
  __int64 v17; // rcx
  char result; // al
  __int64 v19; // r8
  int *v20; // r9
  __int64 v21; // r10
  __int64 v22; // rax
  int v23; // edx
  _BYTE v24[56]; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-60h]
  unsigned int v26; // [rsp+5Ch] [rbp-5Ch]
  _BYTE v27[64]; // [rsp+60h] [rbp-58h] BYREF

  v1 = *a1;
  v2 = &unk_1805F4450;
  v3 = a1[1];
  v25 = v1;
  v5 = (v1 >> 3) & 0x3F;
  v26 = v3;
  v6 = 56 - v5;
  if ( (unsigned int)v5 >= 0x38 )
    v6 = 120 - v5;
  v7 = v1 + 8 * v6;
  if ( v7 < v1 )
    ++v3;
  *a1 = v7;
  v8 = 2;
  a1[1] = v3 + (v6 >> 29);
  while ( v6 )
  {
    --v6;
    *((_BYTE *)a1 + v5 + 24) = *v2++;
    if ( ++v5 == 64 )
    {
      LODWORD(v19) = 2;
      v20 = (int *)v27;
      v21 = 16LL;
      do
      {
        v22 = (unsigned int)(v19 - 2);
        v23 = (*((unsigned __int8 *)a1 + (unsigned int)(v19 - 1) + 24) | ((*((unsigned __int8 *)a1
                                                                           + (unsigned int)v19
                                                                           + 24) | (*((unsigned __int8 *)a1
                                                                                    + (unsigned int)(v19 + 1)
                                                                                    + 24) << 8)) << 8)) << 8;
        v19 = (unsigned int)(v19 + 4);
        *v20++ = *((unsigned __int8 *)a1 + v22 + 24) | v23;
        --v21;
      }
      while ( v21 );
      MD5_Transform(a1 + 2, v27, v19, v20);
      v5 = 0LL;
    }
  }
  LODWORD(v9) = 2;
  v10 = (int *)v24;
  v11 = 14LL;
  do
  {
    v12 = (unsigned int)(v9 - 2);
    v13 = (*((unsigned __int8 *)a1 + (unsigned int)(v9 - 1) + 24) | ((*((unsigned __int8 *)a1 + (unsigned int)v9 + 24) | (*((unsigned __int8 *)a1 + (unsigned int)(v9 + 1) + 24) << 8)) << 8)) << 8;
    v9 = (unsigned int)(v9 + 4);
    *v10++ = *((unsigned __int8 *)a1 + v12 + 24) | v13;
    --v11;
  }
  while ( v11 );
  MD5_Transform(a1 + 2, v24, v9, v10);
  v14 = (char *)a1 + 9;
  v15 = 4LL;
  do
  {
    *((_BYTE *)a1 + v8 + 86) = *(v14 - 1);
    v16 = *v14;
    v14 += 4;
    *((_BYTE *)a1 + v8 + 87) = v16;
    *((_BYTE *)a1 + v8 + 88) = *(v14 - 3);
    v17 = v8 + 1;
    result = *(v14 - 2);
    v8 += 4;
    *((_BYTE *)a1 + v17 + 88) = result;
    --v15;
  }
  while ( v15 );
  return result;
}

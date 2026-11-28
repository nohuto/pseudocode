/*
 * XREFs of MD5Update_DUP @ 0x1804202EC
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18041FF6C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     MD5Final_DUP @ 0x1804201D8 (MD5Final_DUP.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     MD5_Transform @ 0x1804203E0 (MD5_Transform.c)
 */

char __fastcall MD5Update_DUP(unsigned int *a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v6; // r8d
  unsigned int v8; // ecx
  unsigned int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // r10
  __int64 v16; // rax
  int v17; // edx
  _BYTE v19[64]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *a1;
  v6 = *a1 >> 3;
  v8 = a1[1];
  v9 = v6 & 0x3F;
  v10 = v3 + 8 * a3;
  if ( v10 < v3 )
    a1[1] = ++v8;
  *a1 = v10;
  v11 = v8 + (a3 >> 29);
  a1[1] = v11;
  if ( a3 )
  {
    v12 = v9;
    do
    {
      LOBYTE(v11) = *a2;
      --a3;
      *((_BYTE *)a1 + v12 + 24) = *a2++;
      if ( ++v12 == 64 )
      {
        LODWORD(v13) = 2;
        v14 = (int *)v19;
        v15 = 16LL;
        do
        {
          v16 = (unsigned int)(v13 - 2);
          v17 = (*((unsigned __int8 *)a1 + (unsigned int)(v13 - 1) + 24) | ((*((unsigned __int8 *)a1
                                                                             + (unsigned int)v13
                                                                             + 24) | (*((unsigned __int8 *)a1
                                                                                      + (unsigned int)(v13 + 1)
                                                                                      + 24) << 8)) << 8)) << 8;
          v13 = (unsigned int)(v13 + 4);
          *v14++ = *((unsigned __int8 *)a1 + v16 + 24) | v17;
          --v15;
        }
        while ( v15 );
        LOBYTE(v11) = MD5_Transform(a1 + 2, v19, v13, v14);
        v12 = 0LL;
      }
    }
    while ( a3 );
  }
  return v11;
}

/*
 * XREFs of MD5Update_DUP @ 0x18004A0F0
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180049AA0 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     MD5Final_DUP @ 0x180049FE8 (MD5Final_DUP.c)
 * Callees:
 *     MD5_Transform @ 0x18004A1FC (MD5_Transform.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall MD5Update_DUP(unsigned int *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  __int64 result; // rax
  char v11; // cl
  __int64 v12; // r8
  _BYTE *v13; // r9
  __int64 v14; // r10
  __int64 v15; // rax
  int v16; // edx
  _BYTE v17[64]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *a1;
  v6 = a3;
  v7 = (*a1 >> 3) & 0x3F;
  v8 = v3 + 8 * a3;
  v9 = a1[1];
  if ( v8 < v3 )
    a1[1] = ++v9;
  *a1 = v8;
  result = v9 + (v6 >> 29);
  a1[1] = result;
  if ( v6 )
  {
    result = v7;
    do
    {
      v11 = *a2++;
      *((_BYTE *)a1 + result + 24) = v11;
      --v6;
      if ( ++result == 64 )
      {
        LODWORD(v12) = 2;
        v13 = v17;
        v14 = 16LL;
        do
        {
          v13 += 4;
          v15 = (unsigned int)(v12 - 2);
          v16 = (*((unsigned __int8 *)a1 + (unsigned int)(v12 - 1) + 24) | ((*((unsigned __int8 *)a1
                                                                             + (unsigned int)v12
                                                                             + 24) | (*((unsigned __int8 *)a1
                                                                                      + (unsigned int)(v12 + 1)
                                                                                      + 24) << 8)) << 8)) << 8;
          v12 = (unsigned int)(v12 + 4);
          *((_DWORD *)v13 - 1) = *((unsigned __int8 *)a1 + v15 + 24) | v16;
          --v14;
        }
        while ( v14 );
        MD5_Transform(a1 + 2, v17, v12, v13);
        result = 0LL;
      }
    }
    while ( v6 );
  }
  return result;
}

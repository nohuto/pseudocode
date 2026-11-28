/*
 * XREFs of MD5Update_DUP @ 0x18043A8A8
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18043A524 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     MD5Final_DUP @ 0x18043A794 (MD5Final_DUP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     MD5_Transform @ 0x18043A994 (MD5_Transform.c)
 */

void __fastcall MD5Update_DUP(MD5_CTX *mdContext, unsigned __int8 *inBuf, unsigned int inLen)
{
  unsigned int v3; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // r8d
  int v10; // r8d
  unsigned int *v11; // r9
  __int64 v12; // r10
  __int64 v13; // rax
  int v14; // edx
  unsigned int in[16]; // [rsp+20h] [rbp-58h] BYREF

  v3 = mdContext->i[0];
  v6 = inLen;
  v7 = (mdContext->i[0] >> 3) & 0x3F;
  v8 = v3 + 8 * inLen;
  v9 = mdContext->i[1];
  if ( v8 < v3 )
    ++v9;
  mdContext->i[0] = v8;
  mdContext->i[1] = v9 + (v6 >> 29);
  while ( v6 )
  {
    --v6;
    mdContext->in[v7] = *inBuf++;
    if ( ++v7 == 64 )
    {
      v10 = 2;
      v11 = in;
      v12 = 16LL;
      do
      {
        v13 = (unsigned int)(v10 - 2);
        v14 = (mdContext->in[v10 - 1] | ((mdContext->in[v10] | (mdContext->in[v10 + 1] << 8)) << 8)) << 8;
        v10 += 4;
        *v11++ = mdContext->in[v13] | v14;
        --v12;
      }
      while ( v12 );
      MD5_Transform(mdContext->buf, in);
      v7 = 0LL;
    }
  }
}

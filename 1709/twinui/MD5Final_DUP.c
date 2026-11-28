/*
 * XREFs of MD5Final_DUP @ 0x1804990C8
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180498E6C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     MD5Update_DUP @ 0x1804991D4 (MD5Update_DUP.c)
 *     MD5_Transform @ 0x1804992B8 (MD5_Transform.c)
 */

void __fastcall MD5Final_DUP(MD5_CTX *mdContext)
{
  int v1; // r8d
  unsigned int v2; // eax
  unsigned int v4; // edx
  int v5; // edi
  unsigned int *v6; // r9
  int v7; // r8d
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // edx
  unsigned __int8 *v11; // rdx
  __int64 v12; // r8
  unsigned __int8 v13; // al
  __int64 v14; // rcx
  unsigned int in[16]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 56;
  v2 = mdContext->i[1];
  in[14] = mdContext->i[0];
  v4 = (in[14] >> 3) & 0x3F;
  in[15] = v2;
  if ( v4 >= 0x38 )
    v1 = 120;
  MD5Update_DUP(mdContext, MD5_PADDING, v1 - v4);
  v5 = 2;
  v6 = in;
  v7 = 2;
  v8 = 14LL;
  do
  {
    v9 = (unsigned int)(v7 - 2);
    v10 = (mdContext->in[v7 - 1] | ((mdContext->in[v7] | (mdContext->in[v7 + 1] << 8)) << 8)) << 8;
    v7 += 4;
    *v6++ = mdContext->in[v9] | v10;
    --v8;
  }
  while ( v8 );
  MD5_Transform(mdContext->buf, in);
  v11 = (unsigned __int8 *)mdContext->buf + 1;
  v12 = 4LL;
  do
  {
    mdContext->digest[v5 - 2] = *(v11 - 1);
    v13 = *v11;
    v11 += 4;
    mdContext->digest[v5 - 1] = v13;
    mdContext->digest[v5] = *(v11 - 3);
    v14 = (unsigned int)(v5 + 1);
    v5 += 4;
    mdContext->digest[v14] = *(v11 - 2);
    --v12;
  }
  while ( v12 );
}

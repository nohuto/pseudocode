/*
 * XREFs of ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18043A524
 * Callers:
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18026BD04 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1803FE36C (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x18043A60C (-EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z.c)
 *     MD5Final_DUP @ 0x18043A794 (MD5Final_DUP.c)
 *     MD5Update_DUP @ 0x18043A8A8 (MD5Update_DUP.c)
 */

HRESULT __fastcall HashAlgorithms::PatentHashBase::BuildHashStrings(
        HashAlgorithms::PatentHashBase *this,
        const unsigned __int8 *pvBuffer,
        unsigned int uiBufferLength,
        HashAlgorithms::HASH_RESULT *result,
        HashAlgorithms::HASH_RESULT *pvBuffer_0)
{
  HashAlgorithms::PatentHashBase_vtbl *v8; // rax
  HRESULT v9; // eax
  HashAlgorithms::PatentHashBase *v10; // rcx
  unsigned int pdwEncoded; // [rsp+30h] [rbp-61h] BYREF
  HashAlgorithms::HASH_BUFFER hashBuffer; // [rsp+38h] [rbp-59h] BYREF
  MD5_CTX md5; // [rsp+40h] [rbp-51h] BYREF

  memset_0(md5.in, 0, 0x50uLL);
  md5.i[1] = 0;
  md5.i[0] = 0;
  md5.buf[0] = 1732584193;
  md5.buf[1] = -271733879;
  md5.buf[2] = -1732584194;
  md5.buf[3] = 271733878;
  MD5Update_DUP(&md5, pvBuffer, uiBufferLength);
  MD5Final_DUP(&md5);
  v8 = this->__vftable;
  hashBuffer = 0LL;
  v9 = v8->BuildPatentHash(this, pvBuffer, uiBufferLength, (const unsigned int *)md5.digest, &hashBuffer);
  if ( v9 >= 0 )
    return HashAlgorithms::PatentHashBase::EncodeBase64(v10, &hashBuffer, 8u, pvBuffer_0->szHash, 0x20u, &pdwEncoded);
  return v9;
}

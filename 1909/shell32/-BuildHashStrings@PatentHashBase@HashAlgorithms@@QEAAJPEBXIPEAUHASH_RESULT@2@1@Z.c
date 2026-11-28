/*
 * XREFs of ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1800AA144
 * Callers:
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1800A9038 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ComputeUserHash @ 0x1801A7194 (ComputeUserHash.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803B19C4 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x1800381D4 (-EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z.c)
 *     MD5Final_DUP @ 0x1800AA22C (MD5Final_DUP.c)
 *     MD5Update_DUP @ 0x1800AA340 (MD5Update_DUP.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::BuildHashStrings(
        HashAlgorithms::PatentHashBase *this,
        const void *a2,
        unsigned int a3,
        struct HashAlgorithms::HASH_RESULT *a4,
        struct HashAlgorithms::HASH_RESULT *a5)
{
  __int64 (__fastcall **v8)(HashAlgorithms::PatentHashBase *, const void *, _QWORD, _BYTE *, __int64 *); // rax
  __int64 result; // rax
  HashAlgorithms::PatentHashBase *v10; // rcx
  unsigned int v11; // [rsp+30h] [rbp-61h] BYREF
  __int64 v12; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v13[6]; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v14[64]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v15[24]; // [rsp+98h] [rbp+7h] BYREF

  memset_0(v14, 0, 0x50uLL);
  v13[1] = 0;
  v13[0] = 0;
  v13[2] = 1732584193;
  v13[3] = -271733879;
  v13[4] = -1732584194;
  v13[5] = 271733878;
  MD5Update_DUP(v13, a2, a3);
  MD5Final_DUP(v13);
  v8 = *(__int64 (__fastcall ***)(HashAlgorithms::PatentHashBase *, const void *, _QWORD, _BYTE *, __int64 *))this;
  v12 = 0LL;
  result = (*v8)(this, a2, a3, v15, &v12);
  if ( (int)result >= 0 )
    return HashAlgorithms::PatentHashBase::EncodeBase64(v10, &v12, 8u, (unsigned __int16 *)a5, 0x20u, &v11);
  return result;
}

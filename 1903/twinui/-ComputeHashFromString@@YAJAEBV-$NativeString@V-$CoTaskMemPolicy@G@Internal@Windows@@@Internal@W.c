/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1803FE36C
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1803FE898 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1800B7E5C (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18043A524 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeHashFromString(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *buffer,
        wchar_t **hashOutput)
{
  int Count; // eax
  const void **v4; // r9
  unsigned int v5; // edx
  void *v6; // rcx
  HRESULT v7; // ebx
  unsigned int v8; // edx
  unsigned __int64 v9; // r9
  HashAlgorithms::HASH_RESULT *pvBuffer; // [rsp+20h] [rbp-78h]
  HashAlgorithms::PatentHash hash; // [rsp+30h] [rbp-68h] BYREF
  HashAlgorithms::HASH_RESULT hashResult; // [rsp+40h] [rbp-58h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  hash.__vftable = (HashAlgorithms::PatentHash_vtbl *)HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(buffer);
  v7 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         &hash,
         *v4,
         2 * Count + 2,
         (HashAlgorithms::HASH_RESULT *)v4,
         &hashResult);
  if ( v7 < 0 )
  {
    v8 = 150;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v7);
    return (unsigned int)v7;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( hashResult.szHash[v9] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, hashResult.szHash, v9, (unsigned __int64)pvBuffer, hashOutput);
  if ( v7 < 0 )
  {
    v8 = 151;
    goto LABEL_7;
  }
  return (unsigned int)v7;
}

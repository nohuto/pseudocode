/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1800499E4
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18004AAD4 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180049AA0 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1800DECF4 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall ComputeHashFromString(__int64 a1, char **a2, __int64 a3)
{
  int Count; // eax
  const void **v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v11; // rdx
  struct HashAlgorithms::HASH_RESULT *v12; // [rsp+20h] [rbp-78h]
  void **v13; // [rsp+30h] [rbp-68h] BYREF
  WCHAR v14[32]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1, a2, a3, a1);
  v8 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v13,
         *v5,
         2 * Count + 2,
         (struct HashAlgorithms::HASH_RESULT *)v5,
         (struct HashAlgorithms::HASH_RESULT *)v14);
  if ( v8 < 0 )
  {
    v11 = 165LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v8,
      (int)v12);
    return (unsigned int)v8;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( v14[v9] );
  v8 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v14, v9, (__int64)v12, a2);
  if ( v8 < 0 )
  {
    v11 = 166LL;
    goto LABEL_8;
  }
  return (unsigned int)v8;
}

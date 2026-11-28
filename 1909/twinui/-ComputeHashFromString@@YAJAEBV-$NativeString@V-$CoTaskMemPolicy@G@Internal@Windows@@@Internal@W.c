/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18040353C
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180403A68 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1800B9D70 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18043F834 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 */

__int64 __fastcall ComputeHashFromString(_QWORD *a1, void **a2)
{
  int Count; // eax
  const void **v4; // r9
  __int64 v5; // rdx
  void *v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r9
  struct HashAlgorithms::HASH_RESULT *v11; // [rsp+20h] [rbp-78h]
  void **v12; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int16 v13[32]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1);
  v7 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v12,
         *v4,
         2 * Count + 2,
         (struct HashAlgorithms::HASH_RESULT *)v4,
         (struct HashAlgorithms::HASH_RESULT *)v13);
  if ( v7 < 0 )
  {
    v8 = 150LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( v13[v9] );
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v13, v9, (__int64)v11, a2);
  if ( v7 < 0 )
  {
    v8 = 151LL;
    goto LABEL_7;
  }
  return (unsigned int)v7;
}

/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x1800A9038
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800A8BB0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A98A0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1800AA144 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x180110AB8 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 */

__int64 __fastcall ComputeHashFromString(__int64 a1, wchar_t **a2, __int64 a3)
{
  int Count; // eax
  const void **v5; // r9
  int v6; // ebx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  wchar_t *v9; // rax
  __int64 v11; // rdx
  void **v12; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int16 v13[32]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v12 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1, a2, a3, a1);
  v6 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v12,
         *v5,
         2 * Count + 2,
         (struct HashAlgorithms::HASH_RESULT *)v5,
         (struct HashAlgorithms::HASH_RESULT *)v13);
  if ( v6 < 0 )
  {
    v11 = 150LL;
    goto LABEL_12;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v13[v7] );
  v8 = v7 + 1;
  *a2 = 0LL;
  if ( v7 + 1 < v7 )
  {
    v6 = -2147024362;
    goto LABEL_11;
  }
  if ( is_mul_ok(v8, 2uLL) )
  {
    v9 = (wchar_t *)CoTaskMemAlloc(2 * v8);
    *a2 = v9;
    if ( !v9 )
    {
      v6 = -2147024882;
      goto LABEL_11;
    }
    v6 = 0;
    StringCchCopyNExW(v9, v7 + 1, v13, v7, 0LL, 0LL, 0x300u);
  }
  else
  {
    v6 = -2147024362;
  }
  if ( v6 < 0 )
  {
LABEL_11:
    v11 = 151LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v6;
}

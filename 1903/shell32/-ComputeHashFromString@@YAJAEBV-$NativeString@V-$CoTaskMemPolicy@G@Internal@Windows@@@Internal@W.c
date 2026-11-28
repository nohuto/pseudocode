/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x180061528
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800610A0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180061D90 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180062634 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x18011120C (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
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
  int v12; // [rsp+20h] [rbp-98h]
  void **v13; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int16 v14[32]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v13 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1, a2, a3, a1);
  v6 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v13,
         *v5,
         2 * Count + 2,
         (struct HashAlgorithms::HASH_RESULT *)v5,
         (struct HashAlgorithms::HASH_RESULT *)v14);
  if ( v6 < 0 )
  {
    v11 = 150LL;
    goto LABEL_12;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v14[v7] );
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
    StringCchCopyNExW(v9, v7 + 1, v14, v7, 0LL, 0LL, 0x300u);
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
      (unsigned int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)v6,
      v12);
  }
  return (unsigned int)v6;
}

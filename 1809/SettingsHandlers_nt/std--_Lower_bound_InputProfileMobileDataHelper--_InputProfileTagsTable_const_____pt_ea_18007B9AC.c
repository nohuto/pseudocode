/*
 * XREFs of std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_c95298b44dac96c5df76e3e8bb36b31c___ @ 0x18007B9AC
 * Callers:
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18007BB78 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV-$vector@V-$basic_st.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007BAC4 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

const WCHAR **__fastcall std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_c95298b44dac96c5df76e3e8bb36b31c___(
        const WCHAR **a1,
        __int64 a2,
        const WCHAR **a3)
{
  __int64 v3; // rdx
  const WCHAR **v5; // rdi
  __int64 v6; // rbx
  const WCHAR *v7; // r8
  const WCHAR **v8; // r14
  unsigned __int64 v9; // rcx
  const WCHAR *v10; // r10
  unsigned __int64 v11; // rax
  bool v12; // cf
  const WCHAR *v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // r8d
  const char *v17; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (unsigned __int128)((a2 - (__int64)a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v5 = a1;
  v6 = ((unsigned __int64)v3 >> 63) + (v3 >> 2);
  while ( v6 > 0 )
  {
    v7 = *a3;
    v8 = &v5[3 * (v6 / 2)];
    v9 = -1LL;
    v10 = *v8;
    do
      ++v9;
    while ( v7[v9] );
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = v11 < v9;
    v13 = *v8;
    v14 = -1LL;
    if ( !v12 )
      v13 = *a3;
    do
      ++v14;
    while ( v13[v14] );
    v15 = CompareStringOrdinal(v10, v14, v7, v14, 1);
    if ( !v15 )
    {
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0x134, v16, v17);
      JUMPOUT(0x18007BABCLL);
    }
    if ( v15 == 1 )
    {
      v5 = v8 + 3;
      v6 += -1 - v6 / 2;
    }
    else
    {
      v6 /= 2LL;
    }
  }
  return v5;
}

/*
 * XREFs of std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_c95298b44dac96c5df76e3e8bb36b31c___ @ 0x18007851C
 * Callers:
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180078668 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEBGAEAV-$vector@V-$basic_st.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180078640 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_c95298b44dac96c5df76e3e8bb36b31c___(
        __int64 a1,
        __int64 a2,
        const WCHAR **a3)
{
  __int64 v3; // rdx
  __int64 v5; // rbx
  __int64 i; // rdi
  const WCHAR *v7; // r8
  unsigned __int64 v8; // rcx
  __int64 v9; // rbp
  const WCHAR *v10; // r10
  unsigned __int64 v11; // rax
  bool v12; // cf
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // r8d
  const char *v16; // r9
  char v17; // cl
  __int64 v18; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v5 = a1;
  for ( i = ((unsigned __int64)v3 >> 63) + (v3 >> 2); i > 0; v5 = v18 )
  {
    v7 = *a3;
    v8 = -1LL;
    v9 = 3 * (i / 2);
    v10 = *(const WCHAR **)(v5 + 24 * (i / 2));
    do
      ++v8;
    while ( v7[v8] );
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    v12 = v11 < v8;
    v13 = -1LL;
    if ( v12 )
    {
      do
        ++v13;
      while ( v10[v13] );
    }
    else
    {
      do
        ++v13;
      while ( v7[v13] );
    }
    v14 = CompareStringOrdinal(v10, v13, v7, v13, 1);
    if ( !v14 )
    {
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0x134, v15, v16);
      JUMPOUT(0x18007863ELL);
    }
    if ( v14 == 1 )
    {
      v17 = 1;
      i += -1 - i / 2;
    }
    else
    {
      v17 = 0;
      i /= 2LL;
    }
    v18 = v5 + 8 * (v9 + 3);
    if ( !v17 )
      v18 = v5;
  }
  return v5;
}

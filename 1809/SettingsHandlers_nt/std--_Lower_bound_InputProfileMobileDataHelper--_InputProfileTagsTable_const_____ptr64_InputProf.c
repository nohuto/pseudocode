/*
 * XREFs of std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_4abe600569673cfd9897a9d747a846f0___ @ 0x18007B8E4
 * Callers:
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEBG@Z @ 0x18007BAF4 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEBG@Z.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007BAC4 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

LPCWCH *__fastcall std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_4abe600569673cfd9897a9d747a846f0___(
        LPCWCH *a1,
        __int64 a2,
        LPCWCH *a3)
{
  __int64 v3; // rdx
  LPCWCH *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  LPCWCH *v8; // r14
  int v9; // eax
  unsigned int v10; // r8d
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (unsigned __int128)((a2 - (__int64)a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v5 = a1;
  v6 = v3 >> 2;
  v7 = (unsigned __int64)v3 >> 63;
LABEL_2:
  for ( v6 += v7; v6 > 0; v6 /= 2LL )
  {
    v8 = &v5[3 * (v6 / 2)];
    v9 = CompareStringOrdinal(*v8, -1, *a3, -1, 0);
    if ( !v9 )
    {
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0xD3, v10, v11);
      JUMPOUT(0x18007B9A5LL);
    }
    if ( v9 == 1 )
    {
      v5 = v8 + 3;
      v7 = -1 - v6 / 2;
      goto LABEL_2;
    }
  }
  return v5;
}

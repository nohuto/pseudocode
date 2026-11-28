/*
 * XREFs of std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_4abe600569673cfd9897a9d747a846f0___ @ 0x18007844C
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180078B00 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180078640 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const_____ptr64_InputProfileMobileDataHelper::_InputProfileTagsTable___int64__lambda_4abe600569673cfd9897a9d747a846f0___(
        __int64 a1,
        __int64 a2,
        LPCWCH *a3)
{
  __int64 v3; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rbp
  int v8; // eax
  unsigned int v9; // r8d
  const char *v10; // r9
  char v11; // cl
  __int64 v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v5 = a1;
  v6 = ((unsigned __int64)v3 >> 63) + (v3 >> 2);
  while ( v6 > 0 )
  {
    v7 = 3 * (v6 / 2);
    v8 = CompareStringOrdinal(*(LPCWCH *)(v5 + 24 * (v6 / 2)), -1, *a3, -1, 0);
    if ( !v8 )
    {
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0xD3, v9, v10);
      JUMPOUT(0x180078518LL);
    }
    if ( v8 == 1 )
    {
      v11 = 1;
      v6 += -1 - v6 / 2;
    }
    else
    {
      v11 = 0;
      v6 /= 2LL;
    }
    v12 = v5 + 8 * (v7 + 3);
    if ( !v11 )
      v12 = v5;
    v5 = v12;
  }
  return v5;
}

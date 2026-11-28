/*
 * XREFs of ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEBG@Z @ 0x180235C78
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z @ 0x180235D5C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEBGPEAK_N@Z.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180235C48 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

const struct InputProfileMobileDataHelper::_InputProfileTagsTable *__fastcall InputProfileMobileDataHelper::FindInputProfile(
        LPCWCH lpString2,
        const unsigned __int16 *a2)
{
  int *v3; // rbx
  __int64 v4; // rdi
  LPCWCH *v5; // r14
  int v6; // eax
  __int64 v7; // r8
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (int *)&off_1802944F0;
  v4 = 162LL;
  do
  {
    v5 = (LPCWCH *)&v3[6 * (v4 / 2)];
    v6 = CompareStringOrdinal(*v5, -1, lpString2, -1, 0);
    if ( !v6 )
    {
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0xD3, v7, v8);
      JUMPOUT(0x180235D54LL);
    }
    if ( v6 == 1 )
    {
      v3 = (int *)(v5 + 3);
      v4 += -1 - v4 / 2;
    }
    else
    {
      v4 /= 2LL;
    }
  }
  while ( v4 > 0 );
  if ( v3 == &load_config_used || CompareStringOrdinal(*(LPCWCH *)v3, -1, lpString2, -1, 0) != 2 )
    return 0LL;
  else
    return (const struct InputProfileMobileDataHelper::_InputProfileTagsTable *)v3;
}

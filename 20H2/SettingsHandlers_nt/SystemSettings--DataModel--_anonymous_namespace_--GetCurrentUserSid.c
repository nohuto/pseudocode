/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x180077C5C
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180077D64 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004B3FC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18006B760 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(void **a1)
{
  int token_information; // eax
  wil::details::in1diag3 *v3; // rcx
  PSID *v4; // rbx
  const char *v5; // r9
  char *v6; // rdx
  unsigned __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPWSTR StringSid; // [rsp+48h] [rbp+10h] BYREF
  PSID *v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>((void **)&v11, -4LL);
  v3 = retaddr;
  if ( token_information < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v3,
      (void *)0x1577,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)token_information);
    JUMPOUT(0x180077D5DLL);
  }
  StringSid = 0LL;
  v4 = v11;
  if ( !ConvertSidToStringSidW(*v11, &StringSid) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x5CA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v5);
    goto LABEL_11;
  }
  v6 = (char *)StringSid;
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( *(_WORD *)v6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&v6[2 * v7] );
  }
  else
  {
    v7 = 0LL;
  }
  std::wstring::assign(a1, v6, v7);
  if ( StringSid )
    LocalFree(StringSid);
  operator delete(v4);
  return a1;
}

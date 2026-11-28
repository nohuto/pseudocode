/*
 * XREFs of ??$test_token_membership_nothrow@KK@wil@@YGJPA_NPAXABU_SID_IDENTIFIER_AUTHORITY@@KK@Z @ 0x69C22A78
 * Callers:
 *     ?IsSystemSettingsEnabled@@YG_NXZ @ 0x69C22EC7 (-IsSystemSettingsEnabled@@YG_NXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GPAXPAX@Z$1?FreeSid@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x6999D2BC (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GPAXPAX@Z$1-FreeSid@@YGPAX0@ZU-$in.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

unsigned int __thiscall wil::test_token_membership_nothrow<unsigned long,unsigned long>(
        _BYTE *this,
        _SID_IDENTIFIER_AUTHORITY *pIdentifierAuthority,
        int a3,
        int a4)
{
  unsigned int LastError; // ebx
  PSID *v5; // eax
  void *v7; // [esp+0h] [ebp-40h]
  unsigned int v8; // [esp+4h] [ebp-3Ch]
  const char *v9; // [esp+8h] [ebp-38h]
  DWORD nSubAuthority2[6]; // [esp+14h] [ebp-2Ch] BYREF
  PVOID (__stdcall *v11)(PSID); // [esp+2Ch] [ebp-14h] BYREF
  _BYTE *v12; // [esp+30h] [ebp-10h] BYREF
  BOOL IsMember; // [esp+34h] [ebp-Ch] BYREF
  PSID SidToCheck; // [esp+38h] [ebp-8h] BYREF
  void *retaddr; // [esp+44h] [ebp+4h]

  LastError = 0;
  v12 = this;
  *this = 0;
  memset(nSubAuthority2, 0, sizeof(nSubAuthority2));
  SidToCheck = 0;
  v5 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (__stdcall *)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::put(&SidToCheck);
  if ( AllocateAndInitializeSid(
         pIdentifierAuthority,
         2u,
         0x20u,
         0x222u,
         nSubAuthority2[0],
         nSubAuthority2[1],
         nSubAuthority2[2],
         nSubAuthority2[3],
         nSubAuthority2[4],
         nSubAuthority2[5],
         v5)
    && CheckTokenMembership(0, SidToCheck, &IsMember) )
  {
    *v12 = IsMember;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v7,
                  v8,
                  v9);
  }
  if ( SidToCheck )
  {
    v12 = SidToCheck;
    v11 = FreeSid;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  return LastError;
}

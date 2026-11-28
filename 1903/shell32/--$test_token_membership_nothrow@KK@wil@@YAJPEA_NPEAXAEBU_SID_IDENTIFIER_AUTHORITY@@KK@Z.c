/*
 * XREFs of ??$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@KK@Z @ 0x180432F94
 * Callers:
 *     ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180433BB0 (-_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18019A2F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::test_token_membership_nothrow<unsigned long,unsigned long>(
        _BYTE *a1,
        __int64 a2,
        _SID_IDENTIFIER_AUTHORITY *a3)
{
  const char *v4; // r9
  __int64 v5; // rdx
  unsigned int LastError; // ebx
  BOOL IsMember; // [rsp+80h] [rbp+2Fh] BYREF
  PSID SidToCheck; // [rsp+88h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  *a1 = 0;
  SidToCheck = 0LL;
  if ( !AllocateAndInitializeSid(a3, 2u, 0x20u, 0x222u, 0, 0, 0, 0, 0, 0, &SidToCheck) )
  {
    v5 = 457LL;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v5,
                  (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v4);
    goto LABEL_7;
  }
  if ( !CheckTokenMembership(0LL, SidToCheck, &IsMember) )
  {
    v5 = 460LL;
    goto LABEL_5;
  }
  *a1 = IsMember;
  LastError = 0;
LABEL_7:
  if ( SidToCheck )
    FreeSid(SidToCheck);
  return LastError;
}

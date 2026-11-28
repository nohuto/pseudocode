/*
 * XREFs of ??$test_token_membership_nothrow@KK@wil@@YAJPEA_NPEAXAEBU_SID_IDENTIFIER_AUTHORITY@@KK@Z @ 0x180455824
 * Callers:
 *     ?_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180456590 (-_CanOpenSystemSettings@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wil::test_token_membership_nothrow<unsigned long,unsigned long>(
        _BYTE *a1,
        __int64 a2,
        _SID_IDENTIFIER_AUTHORITY *a3)
{
  const char *v4; // r9
  __int64 v5; // rdx
  unsigned int LastError; // ebx
  BOOL IsMember; // [rsp+80h] [rbp-28h] BYREF
  PSID SidToCheck; // [rsp+88h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  *a1 = 0;
  SidToCheck = 0LL;
  if ( !AllocateAndInitializeSid(
          a3,
          2u,
          0x20u,
          0x222u,
          _mm_cvtsi128_si32((__m128i)0LL),
          _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4)),
          _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)),
          _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12)),
          0,
          0,
          &SidToCheck) )
  {
    v5 = 466LL;
LABEL_5:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v5,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\token_helpers.h",
                  v4);
    goto LABEL_7;
  }
  if ( !CheckTokenMembership(0LL, SidToCheck, &IsMember) )
  {
    v5 = 469LL;
    goto LABEL_5;
  }
  *a1 = IsMember;
  LastError = 0;
LABEL_7:
  if ( SidToCheck )
    FreeSid(SidToCheck);
  return LastError;
}

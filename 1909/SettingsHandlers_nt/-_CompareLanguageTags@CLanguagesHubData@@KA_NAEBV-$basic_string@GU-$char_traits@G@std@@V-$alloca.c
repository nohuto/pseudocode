/*
 * XREFs of ?_CompareLanguageTags@CLanguagesHubData@@KA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18008D878
 * Callers:
 *     std::_Find_if_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_2ee9694792c1dcf0ac0ec21a9a8fcc71___ @ 0x18008CA78 (std--_Find_if_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_u.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

bool __fastcall CLanguagesHubData::_CompareLanguageTags(unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int Distance; // eax
  int v5; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v6[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v7[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const unsigned __int16 **)a2;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v6, a2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(unsigned __int16 **)a1;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v7, a1);
  Distance = Bcp47GetDistance(v7[0], v6[0], &v5);
  if ( Distance < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      437LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
      (const char *)(unsigned int)Distance);
    JUMPOUT(0x18008D915LL);
  }
  return 100 - v5 >= 75;
}

/*
 * XREFs of std::_Find_if_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_2ee9694792c1dcf0ac0ec21a9a8fcc71___ @ 0x18008C280
 * Callers:
 *     ?AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z @ 0x18008C96C (-AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_CompareLanguageTags@CLanguagesHubData@@KA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x18008D080 (-_CompareLanguageTags@CLanguagesHubData@@KA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *__fastcall std::_Find_if_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_2ee9694792c1dcf0ac0ec21a9a8fcc71___(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        _WORD *a3)
{
  unsigned __int16 *i; // rsi
  char v6; // di
  void *v8[4]; // [rsp+28h] [rbp-30h] BYREF

  for ( i = a1; i != a2; i += 16 )
  {
    std::wstring::wstring(v8, a3);
    v6 = CLanguagesHubData::_CompareLanguageTags(i);
    std::wstring::~wstring(v8);
    if ( v6 )
      break;
  }
  return i;
}

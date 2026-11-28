/*
 * XREFs of ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801FB088
 * Callers:
 *     ?ClearKeyboardOverride@CKeyboardLogicSingleton@@QEAAJXZ @ 0x180052518 (-ClearKeyboardOverride@CKeyboardLogicSingleton@@QEAAJXZ.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801FAB2C (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_12923ba21941313c0cdd7ff94b9a0149___ @ 0x18008DEEC (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18008E308 (-GetUserLanguageList@@YAJPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800B7F64 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?begin@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1800CF7B0 (-begin@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?end@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1800D084C (-end@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SetDefaultInputMethodAccordingToUserList(void)
{
  int UserLanguageList; // eax
  unsigned int v1; // ebx
  const char *v2; // r9
  __int64 result; // rax
  __int64 *v4; // rax
  __int64 *v5; // r9
  __int128 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v9 = -2147467259;
  v6 = 0LL;
  v7 = 0LL;
  try
  {
    UserLanguageList = GetUserLanguageList((__int64)&v6);
    v1 = UserLanguageList;
    if ( UserLanguageList >= 0 )
    {
      std::vector<std::wstring>::end((__int64)&v6, &v10);
      v4 = std::vector<std::wstring>::begin(&v6, &v11);
      std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_12923ba21941313c0cdd7ff94b9a0149___(
        *v4,
        *v5,
        (__int64)&v9);
      v1 = v9;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        132LL,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
        (const char *)(unsigned int)UserLanguageList);
    }
    std::vector<std::wstring>::~vector<std::wstring>((__int64)&v6);
    result = v1;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
                           v2);
  }
  return result;
}

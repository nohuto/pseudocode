/*
 * XREFs of ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x180228BC8
 * Callers:
 *     ?ClearKeyboardOverride@CKeyboardLogicSingleton@@QEAAJXZ @ 0x180040ED8 (-ClearKeyboardOverride@CKeyboardLogicSingleton@@QEAAJXZ.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x18022831C (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6cf6a7241ced038ab91e2332eeb21c90___ @ 0x180078EB0 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_unsigned.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800B33E0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?begin@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1802281BC (-begin@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?end@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@XZ @ 0x1802281CC (-end@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$C.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228A28 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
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
      std::vector<std::wstring const>::end((__int64)&v6, &v10);
      v4 = std::vector<std::wstring const>::begin(&v6, &v11);
      std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_6cf6a7241ced038ab91e2332eeb21c90___(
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
    std::vector<std::wstring const>::_Tidy((__int64)&v6);
    result = v1;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           159LL,
                           (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
                           v2);
  }
  return result;
}

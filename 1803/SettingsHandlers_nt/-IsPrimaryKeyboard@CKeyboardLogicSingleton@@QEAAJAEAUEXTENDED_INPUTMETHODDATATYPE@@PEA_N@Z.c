/*
 * XREFs of ?IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180039F84
 * Callers:
 *     ?GetKeyboardName@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAJHPEAG@Z @ 0x180035558 (-GetKeyboardName@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAJHPEAG@Z.c)
 *     ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x18003A0E0 (-IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ?get_IsEnabled@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F9FB0 (-get_IsEnabled@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_K@Z @ 0x18003A7EC (-resize@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::IsPrimaryKeyboard(CKeyboardLogicSingleton *this, const WCHAR *a2, bool *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // r15
  unsigned int v8; // r14d
  __int64 v9; // r14
  const char *v10; // r9
  __int64 result; // rax
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v5 = 0;
    *a3 = 0;
    v6 = (unsigned int)EnumEnabledLayoutOrTip(0LL, 0LL, 0LL, 0LL, 0);
    v12 = 0LL;
    v13 = 0LL;
    std::vector<tagLAYOUTORTIPPROFILE>::resize(&v12, v6);
    v7 = v12;
    v8 = EnumEnabledLayoutOrTip(0LL, 0LL, 0LL, v12, v6);
    if ( (_DWORD)v6 != v8 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        222LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)0x8000FFFFLL);
    if ( (unsigned int)v6 > v8 )
      LODWORD(v6) = v8;
    while ( v5 < (int)v6 )
    {
      v9 = 584LL * v5;
      if ( CompareStringOrdinal(a2 + 444, -1, (LPCWCH)(v9 + v7 + 64), -1, 1) == 2 && *(_DWORD *)(v9 + v7 + 60) == 1 )
      {
        *a3 = 1;
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v12);
        return 0LL;
      }
      ++v5;
    }
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xED,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v10);
  }
  return result;
}

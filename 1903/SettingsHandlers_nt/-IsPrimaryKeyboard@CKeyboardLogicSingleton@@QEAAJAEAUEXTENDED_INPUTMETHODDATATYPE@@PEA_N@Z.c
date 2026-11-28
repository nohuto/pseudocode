/*
 * XREFs of ?IsPrimaryKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x180052730
 * Callers:
 *     ?GetKeyboardName@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAJHPEAG@Z @ 0x18004C718 (-GetKeyboardName@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@AEAAJHPEAG@Z.c)
 *     ?IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z @ 0x1800528A4 (-IsRemovableKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@PEA_N@Z.c)
 *     ?get_IsEnabled@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801230F0 (-get_IsEnabled@CKeyboardSetPrimarySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014928 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$vector@UtagLAYOUTORTIPPROFILE@@V?$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_K@Z @ 0x180052FB4 (-resize@-$vector@UtagLAYOUTORTIPPROFILE@@V-$allocator@UtagLAYOUTORTIPPROFILE@@@std@@@std@@QEAAX_.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::IsPrimaryKeyboard(CKeyboardLogicSingleton *this, const WCHAR *a2, bool *a3)
{
  int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // r14d
  __int64 v9; // r14
  const char *v10; // r9
  __int64 result; // rax
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0;
  *a3 = 0;
  v6 = EnumEnabledLayoutOrTip(0LL, 0LL, 0LL, 0LL, 0);
  v7 = v6;
  v12 = 0LL;
  v13 = 0LL;
  try
  {
    std::vector<tagLAYOUTORTIPPROFILE>::resize();
    v8 = EnumEnabledLayoutOrTip(0LL, 0LL, 0LL, v12, v7);
    if ( v7 != v8 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        222LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)0x8000FFFFLL);
    if ( v7 > v8 )
      v7 = v8;
    while ( v5 < (int)v7 )
    {
      v9 = 584LL * v5;
      if ( CompareStringOrdinal(a2 + 444, -1, (LPCWCH)(v9 + v12 + 64), -1, 1) == 2 && *(_DWORD *)(v9 + v12 + 60) == 1 )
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

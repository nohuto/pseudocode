/*
 * XREFs of ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180195844
 * Callers:
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018DD90 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1801956C0 (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014988 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18019564C (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?at@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAAEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x18019628C (-at@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCE.c)
 *     ?resize@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAX_K@Z @ 0x1801962C0 (-resize@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADV.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
        SystemSettings::Input::CInputTouchPadSingleton *a1,
        int a2,
        int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int *v12; // rsi
  int v13; // eax
  unsigned int v14; // edi
  const char *v15; // r9
  _DWORD *v16; // rax
  __int64 i; // rbx
  int v18; // r12d
  int v19; // r14d
  int v20; // esi
  int v21; // edi
  int v22; // ebx
  _DWORD *j; // rax
  __int128 v24; // [rsp+28h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v27; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0;
  if ( (unsigned int)(a2 - 11) > 1 )
  {
    v5 = -2147418113;
    v6 = 234LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)v5);
    return v5;
  }
  v8 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  v5 = v8;
  if ( v8 < 0 )
  {
    v6 = 235LL;
    goto LABEL_3;
  }
  v12 = (unsigned int *)&unk_1802FA8A8;
  if ( a2 != 12 )
    v12 = (unsigned int *)&unk_1802FA8B8;
  v24 = 0LL;
  v25 = 0LL;
  try
  {
    std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::resize(&v24, v9, v10, v11);
    for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)&stru_18036B668.Data1 + 40LL))(
              *(_QWORD *)&stru_18036B668.Data1,
              v12[i],
              &v27);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          252LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
          (const char *)(unsigned int)v13);
        std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v24);
        return v14;
      }
      v16 = (_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v24, (unsigned int)i);
      *v16 = v27;
    }
    v18 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v24, 0LL);
    v19 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v24, 1LL);
    v20 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v24, 2LL);
    v21 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v24, 3LL);
    v22 = 0;
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v24);
    for ( j = &unk_1802FA870; j - 2 != (_DWORD *)&unk_1802FA8A4; j += 5 )
    {
      if ( *(j - 1) == v18 && *j == v19 && j[1] == v20 && j[2] == v21 )
        v22 = *(j - 2);
    }
    if ( !v22 )
      v22 = 0xFFFF;
    *a3 = v22;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x108,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                           v15);
  }
  return result;
}

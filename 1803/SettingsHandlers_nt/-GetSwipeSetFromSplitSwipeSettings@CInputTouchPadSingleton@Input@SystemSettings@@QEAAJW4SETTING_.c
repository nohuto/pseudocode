/*
 * XREFs of ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1801C1738
 * Callers:
 *     ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B9CC0 (-SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValu.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1801C15B8 (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x1801C1548 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     ?at@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAAEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x1801C1E00 (-at@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCE.c)
 *     ?resize@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAX_K@Z @ 0x1801C1E30 (-resize@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADV.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
        SystemSettings::Input::CInputTouchPadSingleton *a1,
        int a2,
        int *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  unsigned int *v8; // rsi
  __int64 i; // rbx
  int v10; // eax
  unsigned int v11; // edi
  _DWORD *v12; // rax
  int v13; // r12d
  int v14; // r14d
  int v15; // esi
  int v16; // edi
  int v17; // ebx
  _DWORD *j; // rax
  __int128 v19; // [rsp+28h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v22; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0;
  if ( (unsigned int)(a2 - 11) > 1 )
  {
    v5 = -2147418113;
    v6 = 224LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache(a1);
  if ( v5 < 0 )
  {
    v6 = 225LL;
    goto LABEL_3;
  }
  v8 = (unsigned int *)&unk_1803D01C8;
  if ( a2 != 12 )
    v8 = (unsigned int *)&unk_1803D01D8;
  v19 = 0LL;
  v20 = 0LL;
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::resize(&v19);
  for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)&stru_180468938.Data1 + 40LL))(
            *(_QWORD *)&stru_180468938.Data1,
            v8[i],
            &v22);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        242LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)v10);
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v19);
      return v11;
    }
    v12 = (_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, (unsigned int)i);
    *v12 = v22;
  }
  v13 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, 0LL);
  v14 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, 1LL);
  v15 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, 2LL);
  v16 = *(_DWORD *)std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::at(&v19, 3LL);
  v17 = 0;
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v19);
  for ( j = &unk_1803D0190; j - 2 != (_DWORD *)&unk_1803D01C4; j += 5 )
  {
    if ( *(j - 1) == v13 && *j == v14 && j[1] == v15 && j[2] == v16 )
      v17 = *(j - 2);
  }
  if ( !v17 )
    v17 = 0xFFFF;
  *a3 = v17;
  return 0LL;
}

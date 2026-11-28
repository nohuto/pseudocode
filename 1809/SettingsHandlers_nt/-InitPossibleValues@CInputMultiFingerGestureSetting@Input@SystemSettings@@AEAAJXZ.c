/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801BF778
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BF3B0 (-GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BF5D0 (-GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BF9F0 (-SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180014F4C (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?clear@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x1801B9C08 (-clear@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$all.c)
 *     ??$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0@Z @ 0x1801BEDA0 (--$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResource.c)
 *     ?_Reserve@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801BFCC8 (-_Reserve@-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTouchpadRes.c)
 *     ?push_back@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801BFD4C (-push_back@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x1801C0B4C (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this)
{
  __int64 v2; // r14
  SystemSettings::DataModel ***v3; // rdi
  __int64 v4; // rcx
  const char *v5; // r9
  int ShouldAddCustomEntry; // eax
  unsigned int v7; // ebx
  __int64 result; // rax
  SystemSettings::DataModel **v9; // rbx
  bool v10; // al
  SystemSettings::DataModel **v11; // rcx
  signed __int64 v12; // rbx
  const char *v13; // r9
  SystemSettings::DataModel **v14; // rbx
  SystemSettings::DataModel **v15; // r15
  unsigned __int16 **v16; // r8
  int ResourceStringById; // eax
  unsigned int v18; // edi
  unsigned __int16 v19[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v22; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    *((_BYTE *)this + 296) = 0;
    v2 = *((_QWORD *)this + 11);
    *(_OWORD *)v19 = 0LL;
    v20 = 0LL;
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct<SystemSettings::Input::TouchpadResourceMappingEntry const *>((__int64)v19);
    v3 = (SystemSettings::DataModel ***)((char *)this + 240);
    if ( (unsigned __int16 *)((char *)this + 240) != v19 )
    {
      std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this + 240);
      *v3 = *(SystemSettings::DataModel ***)v19;
      *((_QWORD *)this + 31) = *(_QWORD *)&v19[4];
      *((_QWORD *)this + 32) = v20;
      *(_OWORD *)v19 = 0LL;
      v20 = 0LL;
    }
    std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)v19);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           65LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           v5);
  }
  ShouldAddCustomEntry = SystemSettings::Input::CInputTouchPadSingleton::GetShouldAddCustomEntry(
                           v4,
                           *(unsigned int *)(v2 + 24),
                           &v22);
  v7 = ShouldAddCustomEntry;
  if ( ShouldAddCustomEntry >= 0 )
  {
    try
    {
      if ( (_BYTE)v22 )
      {
        v9 = (SystemSettings::DataModel **)(v2 + 56);
        v10 = v2 + 56 < (unsigned __int64)v3[1] && *v3 <= v9;
        v11 = v3[2];
        if ( v10 )
        {
          v12 = (char *)v9 - (char *)*v3;
          if ( v3[1] == v11 )
            std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reserve(v3);
          v9 = (SystemSettings::DataModel **)((char *)*v3 + (v12 & 0xFFFFFFFFFFFFFFF0uLL));
        }
        else if ( v3[1] == v11 )
        {
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reserve(v3);
        }
        *(_OWORD *)v3[1] = *(_OWORD *)v9;
        v3[1] += 2;
      }
      std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::clear((__int64 *)this + 33);
      v14 = *v3;
      v15 = v3[1];
      while ( v14 != v15 )
      {
        memset(v19, 0, sizeof(v19));
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
        *(_QWORD *)&v19[4] = -1LL;
        v20 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v14, (STRSAFE_LPWSTR *)v19, v16);
        v18 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            83LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
          result = v18;
          goto LABEL_32;
        }
        std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::push_back(
          (char *)this + 264,
          v19);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
        v14 += 2;
      }
      *((_BYTE *)this + 296) = 1;
      result = 0LL;
    }
    catch ( ... )
    {
      result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               87LL,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                               v13);
    }
LABEL_32:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      68LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ShouldAddCustomEntry);
    return v7;
  }
  return result;
}

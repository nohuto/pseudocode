/*
 * XREFs of ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18022A23C
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D7E0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800413DC (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x180041AEC (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180108EAC (-EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180108FF8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_180108FF8.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18016E6E8 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18009E7D8 (--1-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$$CBV.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228A28 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x18022A62C (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::Initialize(CSelectedInputMethodsData *this)
{
  int UserLanguageList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // ebp
  unsigned __int64 v7; // rdi
  __int64 v8; // rax
  const unsigned __int16 *v9; // rax
  __int128 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)this )
    return CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, (const unsigned __int16 *)this + 1);
  v10 = 0LL;
  v11 = 0LL;
  UserLanguageList = GetUserLanguageList((__int64)&v10);
  v4 = UserLanguageList;
  if ( UserLanguageList < 0 )
  {
    v5 = 28LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)UserLanguageList);
    goto LABEL_12;
  }
  v6 = 0;
  v7 = (__int64)(*((_QWORD *)&v10 + 1) - v10) >> 5;
  if ( v7 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      v9 = (const unsigned __int16 *)(v10 + 32 * v8);
      if ( *((_QWORD *)v9 + 3) >= 8uLL )
        v9 = *(const unsigned __int16 **)v9;
      UserLanguageList = CSelectedInputMethodsData::_GetInputMethodsListFromLanguage(this, v9);
      v4 = UserLanguageList;
      if ( UserLanguageList < 0 )
        break;
      v8 = ++v6;
      if ( v6 >= v7 )
        goto LABEL_11;
    }
    v5 = 32LL;
    goto LABEL_14;
  }
LABEL_11:
  v4 = 0;
LABEL_12:
  std::vector<std::wstring const>::~vector<std::wstring const,std::allocator<std::wstring const>>((__int64)&v10);
  return v4;
}

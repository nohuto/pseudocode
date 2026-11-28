/*
 * XREFs of ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??1?$out_param_t@V?$unique_ptr@VCAddALanguageData@@U?$default_delete@VCAddALanguageData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x180039C24 (--1-$out_param_t@V-$unique_ptr@VCAddALanguageData@@U-$default_delete@VCAddALanguageData@@@wistd@.c)
 *     ?NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180041888 (-NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x180105D08 (--0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z.c)
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x18010608C (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180106214 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1801093D8 (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetUserLanguageList@@YAJPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228A28 (-GetUserLanguageList@@YAJPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x180228E84 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z @ 0x180229188 (-CreateInstance@CAddALanguageData@@SAJPEAPEAV1@@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180229F5C (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18022A23C (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        HWND a2)
{
  int v3; // ebx
  unsigned int v4; // edx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  int UserLanguageList; // eax
  unsigned int v8; // edx
  CSelectedInputMethodsData *v9; // rax
  CSelectedInputMethodsData *v10; // rdi
  int InputMethod; // eax
  __int64 v12; // rdx
  CKeyboardLogicSingleton *v13; // rcx
  CKeyboardLogicSingleton *v14; // rcx
  unsigned int v15; // edx
  CAddALanguageData *v17; // [rsp+28h] [rbp-E0h] BYREF
  CSelectedInputMethodsData *v18; // [rsp+30h] [rbp-D8h]
  CAddALanguageData **v19; // [rsp+38h] [rbp-D0h] BYREF
  struct CAddALanguageData *v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h]
  __int64 v22; // [rsp+50h] [rbp-B8h]
  _BYTE v23[376]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v24[1576]; // [rsp+1D0h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+810h] [rbp+708h]

  v22 = -2LL;
  if ( !*((_BYTE *)this + 344) )
    return 0LL;
  v17 = 0LL;
  v19 = &v17;
  v20 = 0LL;
  LOBYTE(v21) = 1;
  v3 = CAddALanguageData::CreateInstance(&v20);
  wil::details::out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>::~out_param_t<wistd::unique_ptr<CAddALanguageData,wistd::default_delete<CAddALanguageData>>>(
    (__int64)&v19,
    v4);
  if ( v3 >= 0 )
  {
    UserLanguageList = GetUserLanguageList((char *)v17 + 88);
    v3 = UserLanguageList;
    if ( UserLanguageList < 0 )
    {
      v6 = 882LL;
LABEL_8:
      v5 = (unsigned int)UserLanguageList;
      goto LABEL_9;
    }
    UserLanguageList = CAddALanguageData::AddLanguageToUserLanguageList(v17, *((const unsigned __int16 **)this + 31));
    v3 = UserLanguageList;
    if ( UserLanguageList < 0 )
    {
      v6 = 883LL;
      goto LABEL_8;
    }
    memset_0(v23, 0, 0x794uLL);
    v9 = (CSelectedInputMethodsData *)operator new(0x428uLL);
    v18 = v9;
    if ( v9 )
      v10 = CSelectedInputMethodsData::CSelectedInputMethodsData(v9, *((unsigned __int16 **)this + 31), 0LL);
    else
      v10 = 0LL;
    v18 = v10;
    InputMethod = CSelectedInputMethodsData::Initialize(v10);
    v3 = InputMethod;
    if ( InputMethod < 0 )
    {
      v12 = 887LL;
      goto LABEL_21;
    }
    InputMethod = CSelectedInputMethodsData::GetInputMethod(v10, 0LL, 0LL, v24);
    v3 = InputMethod;
    if ( InputMethod < 0 )
    {
      v12 = 888LL;
      goto LABEL_21;
    }
    v24[1033] = 1;
    InputMethod = CKeyboardLogicSingleton::SetLanguage(v13, *((const unsigned __int16 **)this + 31));
    v3 = InputMethod;
    if ( InputMethod < 0 )
    {
      v12 = 890LL;
      goto LABEL_21;
    }
    InputMethod = CKeyboardLogicSingleton::NotifyAddedKeyboard(v14, (struct EXTENDED_INPUTMETHODDATATYPE *)v23);
    v3 = InputMethod;
    if ( InputMethod < 0 )
    {
      v12 = 891LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)InputMethod,
        (int)v17);
      if ( v10 )
        CSelectedInputMethodsData::`scalar deleting destructor'(v10, v8);
      goto LABEL_23;
    }
    *((_BYTE *)this + 344) = 0;
    if ( v10 )
      CSelectedInputMethodsData::`scalar deleting destructor'(v10, v15);
    if ( v17 )
      CAddALanguageData::`scalar deleting destructor'(v17, v15);
    return 0LL;
  }
  v5 = (unsigned int)v3;
  v6 = 881LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)v5,
    (int)v17);
LABEL_23:
  if ( v17 )
    CAddALanguageData::`scalar deleting destructor'(v17, v8);
  return (unsigned int)v3;
}

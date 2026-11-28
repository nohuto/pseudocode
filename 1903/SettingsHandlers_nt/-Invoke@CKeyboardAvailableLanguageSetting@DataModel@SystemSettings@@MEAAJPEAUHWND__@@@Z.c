/*
 * XREFs of ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18004E860
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??1?$out_param_t@V?$unique_ptr@VCLanguagesHubData@@U?$default_delete@VCLanguagesHubData@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18004AD0C (--1-$out_param_t@V-$unique_ptr@VCLanguagesHubData@@U-$default_delete@VCLanguagesHubData@@@wistd@.c)
 *     ?NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800529E8 (-NotifyAddedKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z @ 0x18008C96C (-AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x180120D00 (--0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801211C0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180121204 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x18012428C (-SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x1801F9AB4 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FAC60 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801FAF3C (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::Invoke(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        HWND a2)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // edx
  CSelectedInputMethodsData *v8; // rax
  CSelectedInputMethodsData *v9; // rdi
  int InputMethod; // eax
  __int64 v11; // rdx
  CKeyboardLogicSingleton *v12; // rcx
  CKeyboardLogicSingleton *v13; // rcx
  unsigned int v14; // edx
  _RTL_CRITICAL_SECTION *v15; // rcx
  _RTL_CRITICAL_SECTION *v17; // rcx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v19[2]; // [rsp+30h] [rbp-D8h] BYREF
  LPCRITICAL_SECTION *p_lpCriticalSection; // [rsp+38h] [rbp-D0h] BYREF
  struct CLanguagesHubData *v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B8h]
  _BYTE v24[376]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v25[1576]; // [rsp+1D0h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+810h] [rbp+708h]

  v23 = -2LL;
  if ( !*((_BYTE *)this + 344) )
    return 0LL;
  lpCriticalSection = 0LL;
  p_lpCriticalSection = &lpCriticalSection;
  v21 = 0LL;
  LOBYTE(v22) = 1;
  v3 = CLanguagesHubData::CreateInstance(&v21);
  wil::details::out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>::~out_param_t<wistd::unique_ptr<CLanguagesHubData,wistd::default_delete<CLanguagesHubData>>>((__int64)&p_lpCriticalSection);
  if ( v3 >= 0 )
  {
    v19[0] = 0;
    v6 = CLanguagesHubData::AddLanguageToUserLanguageList(
           (CLanguagesHubData *)lpCriticalSection,
           *((const unsigned __int16 **)this + 31),
           v19);
    v3 = v6;
    if ( v6 < 0 )
    {
      v4 = (unsigned int)v6;
      v5 = 883LL;
      goto LABEL_6;
    }
    memset_0(v24, 0, 0x794uLL);
    v8 = (CSelectedInputMethodsData *)operator new(0x428uLL);
    *(_QWORD *)v19 = v8;
    if ( v8 )
      v9 = CSelectedInputMethodsData::CSelectedInputMethodsData(v8, *((unsigned __int16 **)this + 31), 0LL);
    else
      v9 = 0LL;
    *(_QWORD *)v19 = v9;
    InputMethod = CSelectedInputMethodsData::Initialize(v9);
    v3 = InputMethod;
    if ( InputMethod < 0 )
    {
      v11 = 887LL;
      goto LABEL_18;
    }
    InputMethod = CSelectedInputMethodsData::GetInputMethod(v9, 0LL, 0LL, v25);
    v3 = InputMethod;
    if ( InputMethod < 0 )
    {
      v11 = 888LL;
      goto LABEL_18;
    }
    v25[1033] = 1;
    InputMethod = CKeyboardLogicSingleton::SetLanguage(v12, *((const unsigned __int16 **)this + 31));
    v3 = InputMethod;
    if ( InputMethod < 0 )
    {
      v11 = 890LL;
      goto LABEL_18;
    }
    InputMethod = CKeyboardLogicSingleton::NotifyAddedKeyboard(v13, (struct EXTENDED_INPUTMETHODDATATYPE *)v24);
    v3 = InputMethod;
    if ( InputMethod < 0 )
    {
      v11 = 891LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)InputMethod,
        (int)lpCriticalSection);
      if ( v9 )
        CSelectedInputMethodsData::`scalar deleting destructor'(v9, v7);
      goto LABEL_20;
    }
    *((_BYTE *)this + 344) = 0;
    if ( v9 )
      CSelectedInputMethodsData::`scalar deleting destructor'(v9, v14);
    v17 = lpCriticalSection;
    lpCriticalSection = 0LL;
    if ( v17 )
      CLanguagesHubData::`scalar deleting destructor'(v17, v14);
    return 0LL;
  }
  v4 = (unsigned int)v3;
  v5 = 882LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)v4,
    (int)lpCriticalSection);
LABEL_20:
  v15 = lpCriticalSection;
  lpCriticalSection = 0LL;
  if ( v15 )
    CLanguagesHubData::`scalar deleting destructor'(v15, v7);
  return (unsigned int)v3;
}

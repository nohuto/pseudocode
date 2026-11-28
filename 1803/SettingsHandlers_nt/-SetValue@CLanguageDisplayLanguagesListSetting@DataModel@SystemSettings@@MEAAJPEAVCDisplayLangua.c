/*
 * XREFs of ?SetValue@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@MEAAJPEAVCDisplayLanguage@23@@Z @ 0x180045F90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLanguageInUserLanguageList@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F6DC (-IsLanguageInUserLanguageList@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698 (-SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180162A9C (-AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::SetValue(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this,
        struct SystemSettings::DataModel::CDisplayLanguage *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  const unsigned __int16 *v7; // rax
  const unsigned __int16 *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+10h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v3 = Bcp47Normalize(*((_QWORD *)a2 + 1), &string);
  v4 = v3;
  if ( v3 >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    if ( CLanguageLogicSingleton::IsLanguageInUserLanguageList(
           (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
           StringRawBuffer)
      || (v7 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL),
          v3 = CLanguageLogicSingleton::AddLanguageProfile(
                 (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
                 v7),
          v4 = v3,
          v3 >= 0) )
    {
      v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v3 = CLanguageLogicSingleton::SetDisplayLanguage(
             (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
             v8);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_10;
      }
      v5 = 1052LL;
    }
    else
    {
      v5 = 1050LL;
    }
  }
  else
  {
    v5 = 1046LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagehandlers.cpp",
    (const char *)(unsigned int)v3,
    -2);
LABEL_10:
  WindowsDeleteString(string);
  return v4;
}

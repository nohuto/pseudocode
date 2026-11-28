/*
 * XREFs of ?get_Id@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18003E170
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180096CA0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::get_Id(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        HSTRING *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // rax
  unsigned int v8; // r8d
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT v11; // eax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string2; // [rsp+50h] [rbp+18h] BYREF
  HSTRING string1; // [rsp+58h] [rbp+20h] BYREF

  string1 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set(
         (Microsoft::WRL::Wrappers::HString *)&string1,
         L"LanguageAvailableProfilesCollection_",
         0x24u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 31);
    string2 = 0LL;
    if ( v6 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      v8 = -1;
      if ( v7 <= 0xFFFFFFFF )
        v8 = v7;
      v5 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v7 > 0xFFFFFFFF )
      {
LABEL_12:
        if ( (v5 & 0x80000000) == 0 )
        {
          v11 = WindowsConcatString(string1, string2, a2);
          v5 = v11;
          if ( v11 >= 0 )
          {
            v5 = 0;
            goto LABEL_18;
          }
          v9 = (unsigned int)v11;
          v10 = 862LL;
        }
        else
        {
          v9 = v5;
          v10 = 861LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
          (const char *)v9,
          v13);
LABEL_18:
        WindowsDeleteString(string2);
        string2 = 0LL;
        goto LABEL_19;
      }
    }
    else
    {
      v8 = 0;
      v6 = (const unsigned __int16 *)&Environment;
    }
    v5 = Microsoft::WRL::Wrappers::HString::Set((Microsoft::WRL::Wrappers::HString *)&string2, v6, v8);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35B,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v4,
    v13);
LABEL_19:
  WindowsDeleteString(string1);
  return v5;
}

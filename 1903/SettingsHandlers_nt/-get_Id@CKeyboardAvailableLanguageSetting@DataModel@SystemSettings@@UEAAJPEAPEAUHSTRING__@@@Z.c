/*
 * XREFs of ?get_Id@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18004F200
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800B0840 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::get_Id(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        HSTRING *a2)
{
  int v4; // eax
  int v5; // ebx
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT v10; // eax
  int v12; // [rsp+20h] [rbp-18h]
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
      if ( v7 > 0xFFFFFFFF )
      {
        v5 = -2147024362;
        goto LABEL_10;
      }
    }
    else
    {
      v6 = (const unsigned __int16 *)&pszDefault;
      LODWORD(v7) = 0;
    }
    v5 = Microsoft::WRL::Wrappers::HString::Set((Microsoft::WRL::Wrappers::HString *)&string2, v6, v7);
    if ( v5 >= 0 )
    {
      v10 = WindowsConcatString(string1, string2, a2);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v5 = 0;
        goto LABEL_15;
      }
      v8 = (unsigned int)v10;
      v9 = 863LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)v8,
        v12);
LABEL_15:
      WindowsDeleteString(string2);
      string2 = 0LL;
      goto LABEL_16;
    }
LABEL_10:
    v8 = (unsigned int)v5;
    v9 = 862LL;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35C,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v4,
    v12);
LABEL_16:
  WindowsDeleteString(string1);
  return (unsigned int)v5;
}

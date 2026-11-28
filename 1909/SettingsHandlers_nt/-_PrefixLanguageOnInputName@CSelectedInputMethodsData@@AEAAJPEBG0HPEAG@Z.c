/*
 * XREFs of ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x1801FC480
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FBB24 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011BA0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18001E4A4 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF424 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x1800AFD18 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x1800AFE58 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::_PrefixLanguageOnInputName(
        CSelectedInputMethodsData *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPWSTR lpBuffer)
{
  HSTRING Reserved1; // rbx
  HSTRING *AddressOf; // rax
  int LocalizedName; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned int v12; // r8d
  HSTRING v13; // rbx
  HSTRING *v14; // rax
  int EnglishName; // eax
  HSTRING v17; // [rsp+40h] [rbp-11h] BYREF
  const WCHAR *v18; // [rsp+48h] [rbp-9h] BYREF
  va_list Arguments[2]; // [rsp+50h] [rbp-1h] BYREF
  HSTRING_HEADER v20; // [rsp+60h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v17 = 0LL;
  v18 = a2;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v18, (unsigned int)a3)[1].Reserved.Reserved1;
  AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(&v17);
  LocalizedName = Bcp47GetLocalizedName(Reserved1, AddressOf);
  v9 = LocalizedName;
  if ( LocalizedName >= 0 )
  {
    if ( wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::operator bool(&v17)
      || (v13 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v18, v12)[1].Reserved.Reserved1,
          v14 = Windows::Internal::String::ReleaseAndGetAddressOf(&v17),
          EnglishName = Bcp47GetEnglishName(v13, v14),
          v9 = EnglishName,
          EnglishName >= 0) )
    {
      Arguments[0] = (va_list)Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v17, 0LL);
      Arguments[1] = (va_list)a3;
      if ( FormatMessageW(0x2400u, L"%1 - %2", 0, 0, lpBuffer, 0x100u, Arguments) )
      {
        v9 = 0;
        goto LABEL_10;
      }
      v9 = -2147467259;
      v11 = 224LL;
      v10 = 2147500037LL;
    }
    else
    {
      v10 = (unsigned int)EnglishName;
      v11 = 217LL;
    }
  }
  else
  {
    v10 = (unsigned int)LocalizedName;
    v11 = 213LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v10);
LABEL_10:
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v17);
  return v9;
}

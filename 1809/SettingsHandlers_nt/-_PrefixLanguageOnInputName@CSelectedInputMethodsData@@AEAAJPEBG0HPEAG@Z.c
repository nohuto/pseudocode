/*
 * XREFs of ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x18022A8CC
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180229F5C (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATY.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?IsValid@HString@Wrappers@WRL@Microsoft@@QEBA_NXZ @ 0x18001DBC4 (-IsValid@HString@Wrappers@WRL@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180095374 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180095C68 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x180095DA8 (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::_PrefixLanguageOnInputName(
        CSelectedInputMethodsData *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPWSTR lpBuffer)
{
  HSTRING v6; // rbx
  HSTRING *AddressOf; // rax
  int LocalizedName; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  HSTRING v12; // rbx
  HSTRING *v13; // rax
  int EnglishName; // eax
  HSTRING v16; // [rsp+40h] [rbp-11h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp-9h] BYREF
  va_list Arguments[2]; // [rsp+50h] [rbp-1h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v16 = 0LL;
  v17 = a2;
  v6 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v19, &v17) + 24);
  AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(&v16);
  LocalizedName = Bcp47GetLocalizedName(v6, AddressOf);
  v9 = LocalizedName;
  if ( LocalizedName >= 0 )
  {
    if ( Microsoft::WRL::Wrappers::HString::IsValid((Microsoft::WRL::Wrappers::HString *)&v16)
      || (v12 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v19, &v17) + 24),
          v13 = Windows::Internal::String::ReleaseAndGetAddressOf(&v16),
          EnglishName = Bcp47GetEnglishName(v12, v13),
          v9 = EnglishName,
          EnglishName >= 0) )
    {
      Arguments[0] = (va_list)Microsoft::WRL::Wrappers::HString::GetRawBuffer(&v16, 0LL);
      Arguments[1] = (va_list)a3;
      if ( FormatMessageW(0x2400u, L"%1 - %2", 0, 0, lpBuffer, 0x100u, Arguments) )
      {
        v9 = 0;
        goto LABEL_10;
      }
      v9 = -2147467259;
      v11 = 185LL;
      v10 = 2147500037LL;
    }
    else
    {
      v10 = (unsigned int)EnglishName;
      v11 = 178LL;
    }
  }
  else
  {
    v10 = (unsigned int)LocalizedName;
    v11 = 174LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v10);
LABEL_10:
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v16);
  return v9;
}

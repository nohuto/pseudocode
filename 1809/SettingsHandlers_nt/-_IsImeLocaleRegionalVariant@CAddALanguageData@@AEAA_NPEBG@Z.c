/*
 * XREFs of ?_IsImeLocaleRegionalVariant@CAddALanguageData@@AEAA_NPEBG@Z @ 0x180229924
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180229664 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     std::find_if_unsigned_short_const_____ptr64_const_____ptr64__lambda_b8130431af8057f6174a66e28946f6db___ @ 0x1800791E8 (std--find_if_unsigned_short_const_____ptr64_const_____ptr64__lambda_b8130431af8057f6174a66e28946.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180095374 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ @ 0x180095C68 (-ReleaseAndGetAddressOf@String@Internal@Windows@@QEAAPEAPEAUHSTRING__@@XZ.c)
 */

bool __fastcall CAddALanguageData::_IsImeLocaleRegionalVariant(CAddALanguageData *this, const WCHAR *a2)
{
  bool v2; // di
  HSTRING v3; // rbx
  HSTRING *AddressOf; // rax
  HSTRING v6; // [rsp+20h] [rbp-50h] BYREF
  LPCWCH v7[2]; // [rsp+28h] [rbp-48h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-30h] BYREF

  v8 = a2;
  v7[0] = L"zh";
  v2 = 0;
  v7[1] = L"ti";
  v6 = 0LL;
  v3 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v9, &v8) + 24);
  AddressOf = Windows::Internal::String::ReleaseAndGetAddressOf(&v6);
  if ( Bcp47GetIsoLanguageCode(v3, AddressOf) >= 0 )
    v2 = std::find_if_unsigned_short_const_____ptr64_const_____ptr64__lambda_b8130431af8057f6174a66e28946f6db___(
           v7,
           &v8,
           &v6) != &v8;
  SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(&v6);
  return v2;
}

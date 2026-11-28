/*
 * XREFs of ?_IsImeLocaleRegionalVariant@CLanguagesHubData@@IEAA_NPEBG@Z @ 0x18008D410
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CLanguagesHubData@@QEAA_NPEBG@Z @ 0x18008CF14 (-IsLanguageOnUserLanguageList@CLanguagesHubData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     std::find_if_unsigned_short_const___const____lambda_145a4dfae1a3e740aa42383fa97fce27___ @ 0x18008C328 (std--find_if_unsigned_short_const___const____lambda_145a4dfae1a3e740aa42383fa97fce27___.c)
 */

bool __fastcall CLanguagesHubData::_IsImeLocaleRegionalVariant(
        CLanguagesHubData *this,
        const WCHAR *a2,
        unsigned int a3)
{
  bool v3; // di
  HSTRING_HEADER *v4; // rbx
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  LPCWCH v7[2]; // [rsp+28h] [rbp-48h] BYREF
  const WCHAR *v8; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v9; // [rsp+40h] [rbp-30h] BYREF

  v8 = a2;
  v7[0] = L"zh";
  v3 = 0;
  v7[1] = L"ti";
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v9, &v8, a3);
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( Bcp47GetIsoLanguageCode((HSTRING)v4[1].Reserved.Reserved1, &string) >= 0 )
    v3 = std::find_if_unsigned_short_const___const____lambda_145a4dfae1a3e740aa42383fa97fce27___(v7, &v8, &string) != &v8;
  WindowsDeleteString(string);
  return v3;
}

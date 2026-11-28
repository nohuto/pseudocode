/*
 * XREFs of ?_IsImeLocaleRegionalVariantOnUserList@CAddALanguageData@@AEAAJPEBGPEA_N@Z @ 0x180079750
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180229664 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011770 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     std::for_each_unsigned_short_const_____ptr64_const_____ptr64__lambda_71e5e32ff93339510c4220742010dde9___ @ 0x1800792E4 (std--for_each_unsigned_short_const_____ptr64_const_____ptr64__lambda_71e5e32ff93339510c422074201.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAddALanguageData::_IsImeLocaleRegionalVariantOnUserList(
        CAddALanguageData *this,
        const WCHAR *a2,
        bool *a3)
{
  __int64 v5; // rbx
  int IsoScriptCode; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+28h] [rbp-39h] BYREF
  HSTRING string; // [rsp+30h] [rbp-31h] BYREF
  const WCHAR *v11; // [rsp+38h] [rbp-29h] BYREF
  __int128 v12; // [rsp+40h] [rbp-21h] BYREF
  CAddALanguageData *v13; // [rsp+50h] [rbp-11h]
  __int64 v14; // [rsp+58h] [rbp-9h]
  __int128 v15; // [rsp+68h] [rbp+7h] BYREF
  CAddALanguageData *v16; // [rsp+78h] [rbp+17h]
  _QWORD v17[3]; // [rsp+88h] [rbp+27h] BYREF
  _QWORD v18[3]; // [rsp+A0h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14 = -2LL;
  v11 = a2;
  LOBYTE(v9) = 0;
  v17[0] = L"hans";
  v17[1] = L"hant";
  v17[2] = L"ethi";
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v15, &v11);
  WindowsDeleteString(0LL);
  string = 0LL;
  IsoScriptCode = Bcp47GetIsoScriptCode(*(HSTRING *)(v5 + 24), &string);
  v7 = IsoScriptCode;
  if ( IsoScriptCode >= 0 )
  {
    *(_QWORD *)&v12 = &string;
    *((_QWORD *)&v12 + 1) = &v9;
    v13 = this;
    v15 = v12;
    v16 = this;
    std::for_each_unsigned_short_const_____ptr64_const_____ptr64__lambda_71e5e32ff93339510c4220742010dde9___(
      (__int64)&v12,
      (__int64)v17,
      (__int64)v18,
      (__int64)&v15);
    *a3 = v9;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
      (const char *)(unsigned int)IsoScriptCode,
      v9);
  }
  WindowsDeleteString(string);
  return v7;
}

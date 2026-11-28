/*
 * XREFs of ?IsParentLanguage@CAddALanguageData@@QEAAJPEBGPEA_N@Z @ 0x1802296F4
 * Callers:
 *     ?IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z @ 0x180229664 (-IsLanguageOnUserLanguageList@CAddALanguageData@@QEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

__int64 __fastcall CAddALanguageData::IsParentLanguage(CAddALanguageData *this, const WCHAR *a2, bool *a3)
{
  int HasChildren; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v8, a2);
  HasChildren = LanguagesDatabaseHasChildren(v8[0], &v7);
  v5 = HasChildren;
  if ( HasChildren >= 0 )
  {
    *a3 = v7 == 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      170LL,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\addalanguagedata.cpp",
      (const char *)(unsigned int)HasChildren);
    return v5;
  }
}

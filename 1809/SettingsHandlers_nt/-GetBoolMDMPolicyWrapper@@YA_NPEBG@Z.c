/*
 * XREFs of ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18022B228
 * Callers:
 *     ?InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ @ 0x1800545C8 (-InitializeCloudSuggestionEnabled@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180160130 (-get_IsEnabled@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18016BED4 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     wcscmp_0 @ 0x180081BDE (wcscmp_0.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180160AD4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180208FC0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

bool __fastcall GetBoolMDMPolicyWrapper(const unsigned __int16 *a1)
{
  unsigned int PolicyInt; // eax
  wchar_t **v3; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+44h] [rbp+Ch]

  v6 = HIDWORD(a1);
  v5 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"TextInput", L"AllowIMENetworkAccess", &v5);
  if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (unsigned __int16 *)0x10,
              (__int64)"onecoreuap\\windows\\feime\\win8\\ea-shared\\libraries\\imemdmpolicywrapper\\imemdmpolicywrapper.cpp",
              (const char *)PolicyInt,
              (unsigned __int64)"%ws",
              (const char *)L"AllowIMENetworkAccess") >= 0 )
    return v5 != 0;
  v3 = &off_1802B9680;
  while ( wcscmp_0(*v3, L"AllowIMENetworkAccess") )
  {
    v3 += 2;
    if ( v3 == (wchar_t **)&`COperator::_GetEntries'::`2'::_entries )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (unsigned __int16 *)0x30,
        (__int64)"onecoreuap\\windows\\feime\\win8\\ea-shared\\libraries\\imemdmpolicywrapper\\imemdmpolicywrapper.cpp",
        (const char *)0x8000FFFFLL,
        (unsigned __int64)"%ws",
        (const char *)L"AllowIMENetworkAccess");
      return 0;
    }
  }
  return *((_BYTE *)v3 + 8);
}

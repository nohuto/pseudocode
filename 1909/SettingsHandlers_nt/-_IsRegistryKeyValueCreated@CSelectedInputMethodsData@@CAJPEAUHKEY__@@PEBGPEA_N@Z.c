/*
 * XREFs of ?_IsRegistryKeyValueCreated@CSelectedInputMethodsData@@CAJPEAUHKEY__@@PEBGPEA_N@Z @ 0x1801FC308
 * Callers:
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801FBEEC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::_IsRegistryKeyValueCreated(
        HKEY hKey,
        const unsigned __int16 *a2,
        bool *a3)
{
  DWORD v3; // esi
  LSTATUS v6; // edi
  int v7; // eax
  bool v8; // cl
  DWORD cchValueName[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = 0;
  cchValueName[0] = 261;
  *a3 = 0;
  while ( 1 )
  {
    v6 = RegEnumValueW(hKey, v3, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v6 )
      break;
    v7 = CompareStringOrdinal(L"InputMethodOverride", -1, ValueName, -1, 0);
    cchValueName[0] = 261;
    v8 = v7 == 2;
    ++v3;
    *a3 = v7 == 2;
    if ( v7 == 2 )
      goto LABEL_6;
  }
  v8 = *a3;
LABEL_6:
  if ( v8 || v6 == 259 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    274LL,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}

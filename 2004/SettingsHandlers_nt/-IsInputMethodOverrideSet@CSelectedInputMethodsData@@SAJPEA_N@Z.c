/*
 * XREFs of ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801EA820
 * Callers:
 *     ?SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z @ 0x1800C26E0 (-SetValue@CDefaultInputMethodListSetting@DataModel@SystemSettings@@MEAAJPEAVCInputMethod@23@@Z.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1801EBC38 (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1801EAD9C (-_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall CSelectedInputMethodsData::IsInputMethodOverrideSet(bool *a1, unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  HKEY v7; // rbp
  DWORD v8; // esi
  LSTATUS v9; // ebx
  int v10; // eax
  bool v11; // cl
  DWORD cchValueName; // [rsp+40h] [rbp-238h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-230h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  hKey = 0LL;
  *a1 = 0;
  v3 = CSelectedInputMethodsData::_OpenRegistryKey((const unsigned __int16 *)a1, a2, &hKey);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 145LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)v5);
    goto LABEL_13;
  }
  v7 = hKey;
  v8 = 0;
  *a1 = 0;
  cchValueName = 261;
  while ( 1 )
  {
    v9 = RegEnumValueW(v7, v8, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v9 )
      break;
    v10 = CompareStringOrdinal(L"InputMethodOverride", -1, ValueName, -1, 0);
    cchValueName = 261;
    v11 = v10 == 2;
    ++v8;
    *a1 = v10 == 2;
    if ( v10 == 2 )
      goto LABEL_8;
  }
  v11 = *a1;
LABEL_8:
  if ( !v11 && v9 != 259 )
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x112,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)0x80004005LL);
    v5 = 2147500037LL;
    v6 = 146LL;
    goto LABEL_11;
  }
  v4 = 0;
LABEL_13:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}

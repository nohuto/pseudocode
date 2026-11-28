/*
 * XREFs of ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1801ECEBC
 * Callers:
 *     ?GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z @ 0x1801EC870 (-GetInputMethodOverride@CSelectedInputMethodsData@@SAJHPEAG@Z.c)
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801EC940 (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSelectedInputMethodsData::_OpenRegistryKey(const unsigned __int16 *a1, __int64 a2, HKEY *a3)
{
  unsigned __int32 Key; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Control Panel\\International\\User Profile",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          a3,
          0LL);
  if ( Key )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x120,
             (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
             (const char *)Key);
  else
    return 0LL;
}

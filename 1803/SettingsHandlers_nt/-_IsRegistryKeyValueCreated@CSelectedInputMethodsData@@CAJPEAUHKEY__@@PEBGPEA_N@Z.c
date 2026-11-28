/*
 * XREFs of ?_IsRegistryKeyValueCreated@CSelectedInputMethodsData@@CAJPEAUHKEY__@@PEBGPEA_N@Z @ 0x18022880C
 * Callers:
 *     ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1802284AC (-IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 */

__int64 __fastcall CSelectedInputMethodsData::_IsRegistryKeyValueCreated(
        HKEY hKey,
        const unsigned __int16 *a2,
        bool *a3)
{
  unsigned int v3; // ebx
  DWORD v4; // ebp
  LSTATUS v7; // edi
  int v8; // eax
  bool v9; // al
  DWORD cchValueName[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-238h] BYREF

  v3 = 0;
  cchValueName[0] = 261;
  v4 = 0;
  *a3 = 0;
  while ( 1 )
  {
    v7 = RegEnumValueW(hKey, v4, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL);
    if ( v7 )
      break;
    v8 = CompareStringOrdinal(L"InputMethodOverride", -1, ValueName, -1, 0);
    cchValueName[0] = 261;
    v9 = v8 == 2;
    ++v4;
    *a3 = v9;
    if ( v9 )
      goto LABEL_6;
  }
  v9 = *a3;
LABEL_6:
  if ( !v9 )
    return v7 != 259 ? 0x80004005 : 0;
  return v3;
}

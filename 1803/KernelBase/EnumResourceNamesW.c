/*
 * XREFs of EnumResourceNamesW @ 0x1800E0E20
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x18001F9B8 (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesW(HMODULE hModule, LPCWSTR lpType, ENUMRESNAMEPROCW lpEnumFunc, LONG_PTR lParam)
{
  return EnumResourceNamesInternal((__int64)hModule, (WCHAR *)lpType, (__int64)lpEnumFunc, lParam, 3, 0, 0);
}

/*
 * XREFs of EnumResourceNamesExW @ 0x18001F990
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x18001F9B8 (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceNamesInternal((_DWORD)hModule, (_DWORD)lpType, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 0);
}

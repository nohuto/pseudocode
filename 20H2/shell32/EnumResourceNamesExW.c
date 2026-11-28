/*
 * XREFs of EnumResourceNamesExW @ 0x180112D80
 * Callers:
 *     sub_1805655E8 @ 0x1805655E8 (sub_1805655E8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall EnumResourceNamesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return __imp_EnumResourceNamesExW(hModule, lpType, lpEnumFunc, lParam, dwFlags, LangId);
}

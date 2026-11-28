/*
 * XREFs of EnumResourceNamesExW @ 0x180043200
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x180042170 (EnumResourceNamesInternal.c)
 */

BOOL __stdcall EnumResourceNamesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        ENUMRESNAMEPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  int v9; // [rsp+30h] [rbp-18h]

  v9 = 0;
  return EnumResourceNamesInternal(
           (__int64)hModule,
           (WCHAR *)lpType,
           (unsigned int (__fastcall *)(__int64, PVOID, __int64, __int64))lpEnumFunc,
           lParam,
           dwFlags,
           LangId,
           v9);
}

/*
 * XREFs of EnumResourceLanguagesExW @ 0x18008C260
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceLanguagesInternal @ 0x18008C29C (EnumResourceLanguagesInternal.c)
 */

BOOL __stdcall EnumResourceLanguagesExW(
        HMODULE hModule,
        LPCWSTR lpType,
        LPCWSTR lpName,
        ENUMRESLANGPROCW lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceLanguagesInternal(
           (_DWORD)hModule,
           (_DWORD)lpType,
           (_DWORD)lpName,
           (_DWORD)lpEnumFunc,
           lParam,
           dwFlags,
           LangId,
           0);
}

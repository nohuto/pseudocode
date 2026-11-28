/*
 * XREFs of EnumResourceTypesExA @ 0x1800FFA20
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceTypesInternal @ 0x1800FFA74 (EnumResourceTypesInternal.c)
 */

BOOL __stdcall EnumResourceTypesExA(
        HMODULE hModule,
        ENUMRESTYPEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  return EnumResourceTypesInternal((_DWORD)hModule, (_DWORD)lpEnumFunc, lParam, dwFlags, LangId, 1);
}

/*
 * XREFs of EnumSystemLanguageGroupsW @ 0x1800F0180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumSystemLanguageGroupsW(
        LANGUAGEGROUP_ENUMPROCW lpLanguageGroupEnumProc,
        DWORD dwFlags,
        LONG_PTR lParam)
{
  return Internal_EnumSystemLanguageGroups(lpLanguageGroupEnumProc, dwFlags, lParam, 1LL);
}

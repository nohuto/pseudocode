/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x180058E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return sub_1800568F0(pszCmdTemplate, 0, ppszApplication, (char **)ppszCommandLine, ppszParameters);
}

/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x180070DA0
 * Callers:
 *     <none>
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x18006E830 (SHEvaluateSystemCommandTemplateWithOptions.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions(
           (unsigned __int16 *)pszCmdTemplate,
           0,
           ppszApplication,
           ppszCommandLine,
           ppszParameters);
}

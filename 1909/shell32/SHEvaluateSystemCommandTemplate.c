/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x180035F10
 * Callers:
 *     <none>
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x180035F34 (SHEvaluateSystemCommandTemplateWithOptions.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pszCmdTemplate, ppszParameters);
}

/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x18008F050
 * Callers:
 *     <none>
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x18008F074 (SHEvaluateSystemCommandTemplateWithOptions.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pszCmdTemplate, ppszParameters);
}

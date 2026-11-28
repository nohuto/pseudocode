/*
 * XREFs of RegisterApplicationRestart @ 0x18007FDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  if ( !pwzCommandline )
    pwzCommandline = &word_1801C45B0;
  return WerpRegisterRestart((unsigned __int16 *)pwzCommandline);
}

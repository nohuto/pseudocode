/*
 * XREFs of RegisterApplicationRestart @ 0x18007F7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  if ( !pwzCommandline )
    pwzCommandline = &word_1801C43C0;
  return WerpRegisterRestart((unsigned __int16 *)pwzCommandline);
}

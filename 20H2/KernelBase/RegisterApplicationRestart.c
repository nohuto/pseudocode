/*
 * XREFs of RegisterApplicationRestart @ 0x180087310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall RegisterApplicationRestart(PCWSTR pwzCommandline, DWORD dwFlags)
{
  if ( !pwzCommandline )
    pwzCommandline = &word_1801EB384;
  return WerpRegisterRestart((unsigned __int16 *)pwzCommandline);
}

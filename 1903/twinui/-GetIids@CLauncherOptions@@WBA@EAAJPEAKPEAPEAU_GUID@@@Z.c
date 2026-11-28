/*
 * XREFs of ?GetIids@CLauncherOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CBE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CLauncherOptions::GetIids((CLauncherOptions *)(a1 - 16), a2, a3);
}

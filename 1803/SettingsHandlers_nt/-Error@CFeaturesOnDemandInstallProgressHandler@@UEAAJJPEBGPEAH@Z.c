/*
 * XREFs of ?Error@CFeaturesOnDemandInstallProgressHandler@@UEAAJJPEBGPEAH@Z @ 0x180055740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFeaturesOnDemandInstallProgressHandler::Error(
        CFeaturesOnDemandInstallProgressHandler *this,
        int a2,
        const unsigned __int16 *a3,
        int *a4)
{
  __int64 result; // rax

  result = 0LL;
  *a4 = ((a2 >> 31) & 2) + 1;
  return result;
}

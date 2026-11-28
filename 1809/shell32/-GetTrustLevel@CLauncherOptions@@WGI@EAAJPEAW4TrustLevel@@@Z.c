/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WGI@EAAJPEAW4TrustLevel@@@Z @ 0x180126070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 104), a2);
}

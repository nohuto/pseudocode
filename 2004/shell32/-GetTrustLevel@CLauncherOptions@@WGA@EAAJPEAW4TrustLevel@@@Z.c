/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WGA@EAAJPEAW4TrustLevel@@@Z @ 0x18012F8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 96), a2);
}

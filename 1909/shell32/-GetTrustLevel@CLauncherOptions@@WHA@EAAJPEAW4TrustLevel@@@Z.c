/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x18011BC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 112), a2);
}

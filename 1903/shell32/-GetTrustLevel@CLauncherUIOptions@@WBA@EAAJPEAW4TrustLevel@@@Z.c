/*
 * XREFs of ?GetTrustLevel@CLauncherUIOptions@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x18011C820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 16), a2);
}

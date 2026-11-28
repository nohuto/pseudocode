/*
 * XREFs of ?GetTrustLevel@CApplicationUsageProvider@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18012FF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationUsageProvider::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 8), a2);
}

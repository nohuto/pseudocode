/*
 * XREFs of ?wil_details_RecordFeatureUsageCallback@@YAXIIIPEBD@Z @ 0x18008FBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil_details_RecordFeatureUsageCallback(wil::details *this, unsigned int a2, __int64 a3, const char *a4)
{
  wil::details::WilApiImpl_RecordFeatureUsage(this, a2, a3);
}

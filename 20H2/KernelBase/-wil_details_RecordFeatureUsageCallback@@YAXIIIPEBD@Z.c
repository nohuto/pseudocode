/*
 * XREFs of ?wil_details_RecordFeatureUsageCallback@@YAXIIIPEBD@Z @ 0x18009C770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil_details_RecordFeatureUsageCallback(
        wil::details *this,
        unsigned int a2,
        unsigned int a3,
        const char *a4)
{
  wil::details::WilApiImpl_RecordFeatureUsage(this, a2, a3);
}

/*
 * XREFs of ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z @ 0x18011DC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::details::RecordSRUMFeatureUsage(__int64 featureId, __int64 kind, __int64 addend, const char *a4)
{
  LODWORD(kind) = kind | 0x40000000;
  wil::details::WilApi_RecordFeatureUsage(featureId, kind, addend, a4);
}

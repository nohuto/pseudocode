/*
 * XREFs of sub_1800A1BF0 @ 0x1800A1BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A1BF0(__int64 a1, struct IEnumCbsUpdate *a2, int *a3)
{
  return SystemSettings::OptionalFeatures::CCbsConUIHandler::Initiate(
           (SystemSettings::OptionalFeatures::CCbsConUIHandler *)(a1 - 16),
           a2,
           a3);
}

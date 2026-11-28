/*
 * XREFs of PciInitializeFeatureStaging @ 0x1C0012BD8
 * Callers:
 *     DriverEntry @ 0x1C006F71C (DriverEntry.c)
 * Callees:
 *     wil_InitializeFeatureStaging @ 0x1C006F078 (wil_InitializeFeatureStaging.c)
 */

__int64 PciInitializeFeatureStaging()
{
  return wil_InitializeFeatureStaging();
}

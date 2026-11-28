/*
 * XREFs of FeatureServicing_40524482_EnableKey @ 0x180098E78
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     BasepOpenRestartableFile @ 0x1800E3470 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1800E4460 (BasepWriteRestartState.c)
 * Callees:
 *     Feature_Servicing_CopyFileImprovement__private_IsEnabled @ 0x180098E9C (Feature_Servicing_CopyFileImprovement__private_IsEnabled.c)
 */

bool FeatureServicing_40524482_EnableKey()
{
  int IsEnabled; // eax

  IsEnabled = Feature_Servicing_CopyFileImprovement__private_IsEnabled();
  EnableFeatureServicing_40524482 = IsEnabled != 0;
  return IsEnabled != 0;
}

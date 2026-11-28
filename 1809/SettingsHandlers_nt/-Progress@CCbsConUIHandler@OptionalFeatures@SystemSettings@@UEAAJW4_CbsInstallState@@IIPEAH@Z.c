/*
 * XREFs of ?Progress@CCbsConUIHandler@OptionalFeatures@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x1801D5040
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801D3714 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?NotifyProgressForFeature@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAXPEBGHPEAH@Z @ 0x1801D46E8 (-NotifyProgressForFeature@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAXPEBGHPE.c)
 */

__int64 __fastcall SystemSettings::OptionalFeatures::CCbsConUIHandler::Progress(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        int *a5)
{
  unsigned int v5; // edi
  const unsigned __int16 *v7; // rbx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax

  v5 = 0;
  if ( a4 )
    v5 = 100 * a3 / a4;
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() )
  {
    v7 = *(const unsigned __int16 **)(a1 + 16);
    Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    SystemSettings::DataModel::COptionalFeaturesStateSingleton::NotifyProgressForFeature(Current, v7, v5, a5);
  }
  return 0LL;
}

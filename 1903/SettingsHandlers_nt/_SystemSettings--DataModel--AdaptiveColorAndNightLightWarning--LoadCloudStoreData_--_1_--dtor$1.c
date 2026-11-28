/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$1 @ 0x180034982
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter((wil::cloud_store::BufferDeleter *)(a2 + 48));
}

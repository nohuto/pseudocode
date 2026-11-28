/*
 * XREFs of ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180169E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNavigateURLSetting::Invoke(
        SystemSettings::DataModel::CNavigateURLSetting *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  return SystemSettings::DataModel::LaunchImmersive(a2, *(const WCHAR **)(*((_QWORD *)this + 11) + 24LL), a3);
}

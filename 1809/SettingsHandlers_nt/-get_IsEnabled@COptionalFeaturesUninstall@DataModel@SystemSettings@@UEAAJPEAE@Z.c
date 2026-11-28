/*
 * XREFs of ?get_IsEnabled@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4B80
 * Callers:
 *     <none>
 * Callees:
 *     ?_isAdmin@DataModel@SystemSettings@@YAHXZ @ 0x18005AA6C (-_isAdmin@DataModel@SystemSettings@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::get_IsEnabled(
        SystemSettings::DataModel::COptionalFeaturesUninstall *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  if ( !(unsigned int)SystemSettings::DataModel::_isAdmin(this) )
    *a2 = 0;
  return 0LL;
}

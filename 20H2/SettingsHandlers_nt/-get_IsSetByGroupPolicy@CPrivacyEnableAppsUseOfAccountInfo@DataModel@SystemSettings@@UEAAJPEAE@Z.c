/*
 * XREFs of ?get_IsSetByGroupPolicy@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AF010
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AF050 (-_InitializeValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this,
        bool *a2)
{
  if ( !*((_BYTE *)this + 216) )
    SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::_InitializeValue(this);
  *a2 = *((_BYTE *)this + 208) != 0;
  return 0LL;
}

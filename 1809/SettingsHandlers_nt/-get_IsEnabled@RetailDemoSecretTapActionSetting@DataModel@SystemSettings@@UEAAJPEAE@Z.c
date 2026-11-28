/*
 * XREFs of ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E8FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801E8DC4 (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1801E8E44 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801E8F70 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::get_IsEnabled(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        bool *a2,
        __int64 a3,
        unsigned int a4)
{
  bool v5; // bl
  CloudDomainJoin::DataModel *v6; // rcx

  v5 = 0;
  if ( SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this, (__int64)a2, a3, a4)
    && !(unsigned int)IsOS_OS_DOMAINMEMBER() )
  {
    v5 = !CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v6);
  }
  *a2 = v5;
  return 0LL;
}

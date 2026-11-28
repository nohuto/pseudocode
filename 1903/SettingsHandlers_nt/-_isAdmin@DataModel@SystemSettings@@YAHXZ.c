/*
 * XREFs of ?_isAdmin@DataModel@SystemSettings@@YAHXZ @ 0x1800703EC
 * Callers:
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801A8E34 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ?get_IsEnabled@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A9180 (-get_IsEnabled@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1800124AC (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::_isAdmin(SystemSettings::DataModel *this)
{
  int v1; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v1 = LUAIsUserUACAdmin(&v4);
  v2 = v4;
  if ( v1 < 0 )
    return 0;
  return v2;
}

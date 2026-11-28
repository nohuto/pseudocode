/*
 * XREFs of ?_isAdmin@DataModel@SystemSettings@@YAHXZ @ 0x18005AA6C
 * Callers:
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x1801D483C (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ?get_IsEnabled@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D4B80 (-get_IsEnabled@COptionalFeaturesUninstall@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     LUAIsUserUACAdmin @ 0x18001214C (LUAIsUserUACAdmin.c)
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

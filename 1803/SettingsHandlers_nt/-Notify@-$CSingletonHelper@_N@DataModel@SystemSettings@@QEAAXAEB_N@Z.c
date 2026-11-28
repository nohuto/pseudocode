/*
 * XREFs of ?Notify@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXAEB_N@Z @ 0x1800ADC14
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18018E880 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x1800279E0 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::Notify(__int64 a1, _BYTE *a2)
{
  _BYTE *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  return SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(a1, &v3);
}

/*
 * XREFs of ?get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A0920
 * Callers:
 *     <none>
 * Callees:
 *     LUAIsUserUACAdmin @ 0x180234C10 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::get_IsEnabled(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this,
        bool *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 1;
  LUAIsUserUACAdmin(&v4);
  *a2 = v4 != 0;
  return 0LL;
}

/*
 * XREFs of ?_InitPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801084FC
 * Callers:
 *     ?GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x180104220 (-GetPossibleValues@CAccessPointListSetting@DataModel@SystemSettings@@QEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180104400 (-GetProperty@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180104B20 (-GetValue@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?get_IsApplicable@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010A1C0 (-get_IsApplicable@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18010A390 (-get_IsEnabled@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801000B0 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180108A2C (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::_InitPossibleValues(
        SystemSettings::DataModel::CAccessPointListSetting *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 251) )
  {
    *((_BYTE *)this + 251) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 33),
      (__int64)this);
    result = SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties(this);
    if ( (int)result < 0 )
      *((_WORD *)this + 124) = 256;
  }
  return result;
}

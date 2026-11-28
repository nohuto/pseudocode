/*
 * XREFs of ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x180083D98
 * Callers:
 *     ?get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180083D00 (-get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180083DF0 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180083FB0 (-get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800815A8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800827D4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLastProductKeySetting::IsErrorPresentInRegistry(
        SystemSettings::DataModel::CLastProductKeySetting *this,
        unsigned __int8 *a2)
{
  bool v2; // bl
  SystemSettings::DataModel::CActivationStateSingleton *v4; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v6 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetLastProductKeyError(v4, &v6, 0LL) >= 0 )
      v2 = v6 < 0;
  }
  *(_BYTE *)this = v2;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}

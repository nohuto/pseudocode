/*
 * XREFs of ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18018A008
 * Callers:
 *     ?GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180189810 (-GetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180189AA0 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180189BE0 (-SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Wind.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(
        unsigned __int16 **this,
        __int64 a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdi
  unsigned __int16 **v6; // rsi
  SystemSettings::DataModel *v7; // rcx

  result = 0LL;
  if ( !*((_BYTE *)this + 312) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= 3 )
        break;
      v6 = &this[3 * v5 + 30];
      if ( *v6 )
      {
        CoTaskMemFree(*v6);
        *v6 = 0LL;
      }
      v6[1] = (unsigned __int16 *)-1LL;
      v7 = (SystemSettings::DataModel *)(&SystemSettings::ContinuumSetting::c_DiscoveryModeConfigOptions)[v5];
      v6[2] = (unsigned __int16 *)-1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v7, &this[3 * v5 + 30], a3);
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *((_BYTE *)this + 312) = 1;
  }
  return result;
}

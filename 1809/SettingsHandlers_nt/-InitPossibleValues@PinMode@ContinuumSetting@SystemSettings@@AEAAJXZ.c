/*
 * XREFs of ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18005DA60
 * Callers:
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18005D7C0 (-GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18005D930 (-GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005DBB0 (-SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::InitPossibleValues(
        SystemSettings::ContinuumSetting::PinMode *this)
{
  __int64 result; // rax
  __int64 v3; // rbp
  char *v4; // rbx
  SystemSettings::DataModel *v5; // rcx
  unsigned __int16 **v6; // r8

  result = 0LL;
  if ( !*((_BYTE *)this + 312) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= 3 )
        break;
      v4 = (char *)this + 24 * v3 + 240;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
      *((_QWORD *)v4 + 1) = -1LL;
      v5 = (SystemSettings::DataModel *)(&SystemSettings::ContinuumSetting::c_PinModeConfigOptions)[v3];
      *((_QWORD *)v4 + 2) = -1LL;
      result = SystemSettings::DataModel::GetResourceStringById(v5, (const unsigned __int16 *)v4, v6);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (int)result >= 0 );
    if ( (int)result >= 0 )
      *((_BYTE *)this + 312) = 1;
  }
  return result;
}

/*
 * XREFs of ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x18006C8D0
 * Callers:
 *     ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006D7D0 (-SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18006DD18 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x18023E112 (wcscmp_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        const unsigned __int16 *a2,
        int a3)
{
  signed int LastError; // eax
  unsigned int v6; // ecx

  if ( !wcscmp_0(a2, L"KeystrokeDelay") )
  {
    dword_18039FCD8 = a3;
  }
  else if ( !wcscmp_0(a2, L"FirstRepeatDelay") )
  {
    dword_18039FCDC = a3;
  }
  else if ( !wcscmp_0(a2, L"NextRepeatDelay") )
  {
    dword_18039FCE0 = a3;
  }
  else
  {
    if ( wcscmp_0(a2, L"BounceTime") )
      return 2147549183LL;
    dword_18039FCE4 = a3;
  }
  if ( SystemParametersInfoW(0x33u, 0x18u, &dword_18039FCD0, 0) )
  {
    return 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      return (unsigned int)LastError;
  }
  return v6;
}

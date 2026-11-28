/*
 * XREFs of ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x180109D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180109EF0 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18010A694 (-_Initialize@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWifiAdapterProperties::GetSettingsCollection(
        SystemSettings::DataModel::CWifiAdapterProperties *this)
{
  __int64 result; // rax
  SystemSettings::DataModel::CWifiAdapterProperties *v2; // rbx

  result = 0LL;
  if ( !*((_BYTE *)this + 216) )
  {
    v2 = (SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this - 32);
    result = SystemSettings::DataModel::CWifiAdapterProperties::_Initialize((SystemSettings::DataModel::CWifiAdapterProperties *)((char *)this - 32));
    if ( (int)result >= 0 )
      return SystemSettings::DataModel::CWifiAdapterProperties::_GetAdapterSettings(v2);
  }
  return result;
}

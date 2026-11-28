/*
 * XREFs of ?GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DB5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DCBF0 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::GetValue(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        struct IInspectable **a2,
        unsigned int a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 464) )
    result = SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(this);
  *a2 = 0LL;
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString(
             *((const WCHAR **)this + *((_QWORD *)this + 59) + 26),
             a2,
             a3);
  return result;
}

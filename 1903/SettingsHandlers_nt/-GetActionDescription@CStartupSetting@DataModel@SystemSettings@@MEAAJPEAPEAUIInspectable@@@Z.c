/*
 * XREFs of ?GetActionDescription@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18019C650
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18019C8F0 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CStartupSetting::GetActionDescription(
        const WCHAR **this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  unsigned int v5; // r8d

  *a2 = 0LL;
  result = SystemSettings::DataModel::CStartupSetting::_Initialize((SystemSettings::DataModel::CStartupSetting *)this);
  if ( (int)result >= 0 )
    return SystemSettings::DataModel::PropValueHelper::CreateString(this[28], a2, v5);
  return result;
}

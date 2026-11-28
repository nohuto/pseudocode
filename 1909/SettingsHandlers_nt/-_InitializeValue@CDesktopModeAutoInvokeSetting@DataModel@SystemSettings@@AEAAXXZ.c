/*
 * XREFs of ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180051E38
 * Callers:
 *     ?GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180050BA0 (-GetValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180052120 (-get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180052160 (-get_IsSetByGroupPolicy@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     SystemSettings::DataModel::__GetValue @ 0x180051ECC (SystemSettings--DataModel--__GetValue.c)
 */

void __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this)
{
  *((_BYTE *)this + 208) = 0;
  *((_BYTE *)this + 209) = SystemSettings::DataModel::__GetValue(
                             *(LPCWSTR *)(*((_QWORD *)this + 11) + 32LL),
                             L"Software\\Microsoft\\TabletTip\\1.7");
  *((_BYTE *)this + 210) = 1;
}

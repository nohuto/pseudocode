/*
 * XREFs of ?get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180039570
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800392EC (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::get_IsEnabled(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        bool *a2)
{
  if ( !*((_BYTE *)this + 210) )
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this);
  *a2 = *((_BYTE *)this + 208) == 0;
  return 0LL;
}

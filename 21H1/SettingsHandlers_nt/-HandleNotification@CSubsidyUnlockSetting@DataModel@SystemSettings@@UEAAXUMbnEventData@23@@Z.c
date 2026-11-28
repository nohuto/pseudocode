/*
 * XREFs of ?HandleNotification@CSubsidyUnlockSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x18009D160
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009D630 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( *a2 == 4 )
    return SystemSettings::DataModel::CSubsidyUnlockSetting::_Initialize((SystemSettings::DataModel::CSubsidyUnlockSetting *)(a1 - 64));
  return result;
}

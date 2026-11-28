/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x180001D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_1806D5578 = PKEY_AppUserModel_ActivationContext;
  dword_1806D559C = 3;
  dword_1806D55B0 = 2;
  xmmword_1806D558C = PKEY_Setting_SettingID;
  dword_1806D55C4 = 4;
  *(struct _tagpropertykey *)byte_1806D55C8 = PKEY_Setting_GroupID;
  xmmword_1806D55A0 = PKEY_Setting_HostID;
  dword_1806D55EC = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_1806D55B4 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_1806D5744 = PKEY_Tile_Background;
  xmmword_1806D55DC = PKEY_Setting_Condition;
  return result;
}

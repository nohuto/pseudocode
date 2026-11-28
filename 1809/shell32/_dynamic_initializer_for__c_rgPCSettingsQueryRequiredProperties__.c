/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x180001240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_180678458 = PKEY_AppUserModel_ActivationContext;
  dword_18067847C = 3;
  dword_180678490 = 2;
  xmmword_18067846C = PKEY_Setting_SettingID;
  dword_1806784A4 = 4;
  *(struct _tagpropertykey *)byte_1806784A8 = PKEY_Setting_GroupID;
  xmmword_180678480 = PKEY_Setting_HostID;
  dword_1806784CC = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_180678494 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_180678624 = PKEY_Tile_Background;
  xmmword_1806784BC = PKEY_Setting_Condition;
  return result;
}

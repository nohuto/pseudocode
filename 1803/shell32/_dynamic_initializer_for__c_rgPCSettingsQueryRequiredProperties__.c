/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x180001260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_1805F9478 = PKEY_AppUserModel_ActivationContext;
  dword_1805F949C = 3;
  dword_1805F94B0 = 2;
  xmmword_1805F948C = PKEY_Setting_SettingID;
  dword_1805F94C4 = 4;
  *(struct _tagpropertykey *)byte_1805F94C8 = PKEY_Setting_GroupID;
  xmmword_1805F94A0 = PKEY_Setting_HostID;
  dword_1805F94EC = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_1805F94B4 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_1805F9644 = PKEY_Tile_Background;
  xmmword_1805F94DC = PKEY_Setting_Condition;
  return result;
}

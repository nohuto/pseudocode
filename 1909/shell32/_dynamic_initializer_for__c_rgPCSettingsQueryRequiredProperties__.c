/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x180001250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_18067B788 = PKEY_AppUserModel_ActivationContext;
  dword_18067B7AC = 3;
  dword_18067B7C0 = 2;
  xmmword_18067B79C = PKEY_Setting_SettingID;
  dword_18067B7D4 = 4;
  *(struct _tagpropertykey *)byte_18067B7D8 = PKEY_Setting_GroupID;
  xmmword_18067B7B0 = PKEY_Setting_HostID;
  dword_18067B7FC = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_18067B7C4 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_18067B954 = PKEY_Tile_Background;
  xmmword_18067B7EC = PKEY_Setting_Condition;
  return result;
}

/*
 * XREFs of ?_IsOnline@CPublishedItemsFolder@@AEAA_NXZ @ 0x180311974
 * Callers:
 *     ?GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x18030E530 (-GetFrameLayoutDefinition@CPublishedItemsFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x18030E9A0 (-GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180312400 (-v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z @ 0x180310AE0 (-_GetComputerStatus@CPublishedItemsFolder@@AEAAXPEAW4HOMEGROUP_COMPUTER_STATE@@@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::_IsOnline(CPublishedItemsFolder *this)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  CPublishedItemsFolder::_GetComputerStatus(this, (enum HOMEGROUP_COMPUTER_STATE *)&v2);
  return v2 & 1;
}

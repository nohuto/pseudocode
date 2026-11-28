/*
 * XREFs of ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x69B3512D
 * Callers:
 *     ?OnEvent@CControlPanelNavModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B35500 (-OnEvent@CControlPanelNavModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CEmptyLibraryPage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFAFE0 (-OnEvent@CEmptyLibraryPage@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@COfflineMachinePage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFB050 (-OnEvent@COfflineMachinePage@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@COtherUsersBarrierPage@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFBD60 (-OnEvent@COtherUsersBarrierPage@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

bool __fastcall operator==(_DWORD *a1, _DWORD *a2)
{
  _BYTE v3[4]; // [esp+8h] [ebp-4h] BYREF

  return *(_DWORD *)((int (__thiscall *)(_DWORD, _BYTE *))*a1)(*a1, v3) == *a2;
}

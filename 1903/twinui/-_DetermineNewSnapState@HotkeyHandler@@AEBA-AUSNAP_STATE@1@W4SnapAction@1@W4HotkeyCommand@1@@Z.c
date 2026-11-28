/*
 * XREFs of ?_DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z @ 0x1803BEC50
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x1803BD6D0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180031A70 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

HotkeyHandler::SNAP_STATE *__fastcall HotkeyHandler::_DetermineNewSnapState(
        HotkeyHandler *this,
        HotkeyHandler::SNAP_STATE *result,
        unsigned int currentState,
        unsigned int command)
{
  __int64 v5; // rdi
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  _TABLETMODESTATE tabletModeState; // [rsp+40h] [rbp+18h] BYREF

  v5 = command + 4LL * currentState;
  *result = HotkeyHandler::s_rgDefaultHotkeyStateMap[0][v5];
  v6 = TabletModeHelpers::QueryTabletMode(&tabletModeState);
  if ( v6 >= 0 )
  {
    if ( tabletModeState == TABLETMODESTATE_TABLETMODE )
      *result = HotkeyHandler::s_rgHotkeyStateMapTabletMode[0][v5];
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x197u, "shell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp", v6);
  }
  return result;
}

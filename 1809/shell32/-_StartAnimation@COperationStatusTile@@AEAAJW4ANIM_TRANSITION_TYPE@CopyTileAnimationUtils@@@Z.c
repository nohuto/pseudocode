/*
 * XREFs of ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802DF6A8
 * Callers:
 *     ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1802CEE90 (-OnDone@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1802CFD30 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1802D2E80 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1802D851C (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802CA464 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ??0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z @ 0x1802CAF14 (--0CScrollBarFlickerRemover@@QEAA@PEAVScrollViewer@DirectUI@@@Z.c)
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1802D37F4 (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802D7440 (-_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ?_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802DCC58 (-_PutStateMachineOnHold@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils.c)
 *     ?GetParentByID@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@G@Z @ 0x18042E934 (-GetParentByID@CopyTileAnimationUtils@@YAPEAVElement@DirectUI@@PEAV23@G@Z.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804803F4 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::_StartAnimation(__int64 a1, unsigned int a2)
{
  int started; // edi
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // r8
  struct DirectUI::Element *ParentByID; // rax
  struct DirectUI::ScrollViewer *v8; // rax
  DirectUI::BaseScrollViewer *v10; // [rsp+40h] [rbp+18h] BYREF

  started = COperationStatusTile::_PutStateMachineOnHold(a1, a2);
  if ( started >= 0 )
  {
    v5 = StrToID(L"eltScroll");
    ParentByID = CopyTileAnimationUtils::GetParentByID(
                   *(CopyTileAnimationUtils **)(a1 + 152),
                   (struct DirectUI::Element *)v5,
                   v6);
    v8 = (struct DirectUI::ScrollViewer *)element_cast<DirectUI::ScrollViewer>((__int64)ParentByID);
    CScrollBarFlickerRemover::CScrollBarFlickerRemover((CScrollBarFlickerRemover *)&v10, v8);
    started = COperationStatusTile::_ExecuteStartAnimation(a1, a2);
    if ( started < 0 )
    {
      *(_BYTE *)(a1 + 536) = 0;
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 216));
    }
    CScrollBarFlickerRemover::UpdateScrollBar(&v10);
  }
  return (unsigned int)started;
}

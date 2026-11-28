/*
 * XREFs of ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801C8618
 * Callers:
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CA0A0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801CB3E0 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801D92A8 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801DDBA8 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 */

_BOOL8 __fastcall CDefView::IsSafeToDefaultVerb(CDefView *this)
{
  return (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 1) == 0;
}

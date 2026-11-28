/*
 * XREFs of ?IsMaximizedWindow@CSnappedWindow@@UEAA_NXZ @ 0x1803C0C10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetArrangementBasedViewState@CSnappedWindow@@AEAAJPEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x1803C0C6C (-_GetArrangementBasedViewState@CSnappedWindow@@AEAAJPEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z.c)
 */

bool __fastcall CSnappedWindow::IsMaximizedWindow(CSnappedWindow *this)
{
  char v1; // bl
  ARRANGEMENT_BASED_VIEW_STATE obvs; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( CSnappedWindow::_GetArrangementBasedViewState(this, &obvs) >= 0 )
    return obvs == ABVS_MAXIMIZED;
  return v1;
}

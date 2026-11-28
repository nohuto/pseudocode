/*
 * XREFs of _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802E2528
 * Callers:
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802E1188 (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802FED88 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802E3F60 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::MoveIntoRectIfNeeded(
        const tagRECT *rect,
        const tagSIZE *size,
        const tagPOINT *position,
        tagRECT *modRect)
{
  int x; // r14d
  int y; // esi
  HRESULT v11; // eax
  int v12; // ebp
  int v13; // r11d
  int v14; // ecx
  int cx; // r9d
  int cy; // r12d
  int right; // r8d
  int v18; // edx
  int v19; // r10d
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  int bottom; // eax
  int v24; // eax
  tagRECT v25; // [rsp+20h] [rbp-38h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  int offset; // [rsp+60h] [rbp+8h] BYREF

  x = position->x;
  y = position->y;
  if ( position->x >= rect->left && x + size->cx <= rect->right && y >= rect->top && y + size->cy <= rect->bottom )
    return 0;
  offset = 10;
  v11 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10, &offset);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x286u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v11);
  v12 = offset;
  v13 = offset;
  v25.left = position->x;
  v25.right = size->cx + position->x;
  v25.top = position->y;
  v25.bottom = v25.top + size->cy;
  v14 = 2 * offset;
  *modRect = v25;
  cx = size->cx;
  cy = size->cy;
  right = rect->right;
  v18 = right - rect->left;
  v19 = rect->bottom - rect->top;
  if ( size->cx >= v18 - v14 )
    cx = rect->right - rect->left - v14;
  v20 = v19 - v14;
  v21 = size->cy;
  if ( cy >= v20 )
    v21 = v20;
  if ( cx < 0 )
  {
    cx = size->cx;
    if ( size->cx >= v18 )
      cx = rect->right - rect->left;
    if ( cx >= v18 )
      v12 = 0;
    else
      v12 = (v18 - cx) / 2;
  }
  if ( v21 < 0 )
  {
    v21 = size->cy;
    if ( cy >= v19 )
      v21 = rect->bottom - rect->top;
    if ( v21 >= v19 )
      v13 = 0;
    else
      v13 = (v19 - v21) / 2;
  }
  if ( x <= rect->left )
  {
    modRect->left = v12;
    modRect->right = cx + v12;
    right = rect->right;
  }
  if ( x >= right || modRect->right >= right )
  {
    v22 = right - cx - v12;
    modRect->left = v22;
    modRect->right = v22 + cx;
  }
  if ( y <= rect->top )
  {
    modRect->top = v13;
    modRect->bottom = v21 + v13;
  }
  bottom = rect->bottom;
  if ( y >= bottom || modRect->bottom >= bottom )
  {
    v24 = bottom - v21 - v13;
    modRect->top = v24;
    modRect->bottom = v21 + v24;
  }
  return 1;
}

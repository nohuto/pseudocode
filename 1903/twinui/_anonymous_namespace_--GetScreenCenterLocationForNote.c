/*
 * XREFs of _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802E1188
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802E0F2C (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802E2528 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 */

void __fastcall anonymous_namespace_::GetScreenCenterLocationForNote(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        const tagMONITORINFO *info,
        const tagSIZE *inSize,
        tagSIZE *size,
        tagPOINT *position)
{
  tagRECT *p_rcWork; // r14
  int v8; // edi
  int v9; // esi
  unsigned __int64 NoteMinSize; // rax
  int cx; // edx
  int cy; // r8d
  unsigned __int64 v14; // rcx
  int v15; // eax
  int y; // r8d
  int v17; // edx
  int left; // edx
  int top; // ecx
  tagRECT currRect; // [rsp+20h] [rbp-10h] BYREF
  tagSIZE v21; // [rsp+68h] [rbp+38h]
  tagPOINT v22; // [rsp+68h] [rbp+38h]
  tagPOINT *v23; // [rsp+80h] [rbp+50h]

  p_rcWork = &info->rcWork;
  v8 = (info->rcWork.left + info->rcWork.right) / 2;
  v9 = (info->rcWork.top + info->rcWork.bottom) / 2;
  NoteMinSize = (unsigned __int64)anonymous_namespace_::GetNoteMinSize(view);
  cx = inSize->cx;
  cy = inSize->cy;
  v14 = HIDWORD(NoteMinSize);
  if ( cx <= (int)NoteMinSize )
    cx = NoteMinSize;
  v21.cx = cx;
  v15 = cx;
  if ( cy <= (int)v14 )
    cy = v14;
  v21.cy = cy;
  *size = v21;
  v22.x = v8 - cx / 2;
  v22.y = v9 - cy / 2;
  *position = v22;
  y = position->y;
  currRect.right = size->cx + v22.x;
  v17 = size->cy;
  currRect.top = y;
  currRect.bottom = y + v17;
  currRect.left = v8 - v15 / 2;
  if ( anonymous_namespace_::MoveIntoRectIfNeeded(p_rcWork, size, position, &currRect) )
  {
    left = currRect.left;
    top = currRect.top;
    LODWORD(v23) = currRect.right - currRect.left;
    HIDWORD(v23) = currRect.bottom - currRect.top;
    *size = (tagSIZE)v23;
    *position = (tagPOINT)__PAIR64__(top, left);
  }
}

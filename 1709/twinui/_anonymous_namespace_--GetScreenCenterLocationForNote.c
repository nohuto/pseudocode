/*
 * XREFs of _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x180319600
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1803371E8 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     _anonymous_namespace_::GetNoteMinSize @ 0x180319414 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x18031A93C (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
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
  unsigned __int64 v11; // r8
  int y; // r8d
  int cy; // edx
  int left; // edx
  int top; // ecx
  tagRECT currRect; // [rsp+20h] [rbp-10h] BYREF
  tagSIZE v18; // [rsp+68h] [rbp+38h]
  tagPOINT v19; // [rsp+68h] [rbp+38h]
  tagPOINT *v20; // [rsp+80h] [rbp+50h]

  p_rcWork = &info->rcWork;
  v8 = (info->rcWork.left + info->rcWork.right) / 2;
  v9 = (info->rcWork.top + info->rcWork.bottom) / 2;
  NoteMinSize = (unsigned __int64)anonymous_namespace_::GetNoteMinSize(view);
  v11 = HIDWORD(NoteMinSize);
  if ( inSize->cx > (int)NoteMinSize )
    LODWORD(NoteMinSize) = inSize->cx;
  v18.cx = NoteMinSize;
  if ( inSize->cy > (int)v11 )
    LODWORD(v11) = inSize->cy;
  v18.cy = v11;
  *size = v18;
  v19.x = v8 - (int)NoteMinSize / 2;
  v19.y = v9 - (int)v11 / 2;
  *position = v19;
  y = position->y;
  currRect.right = size->cx + v19.x;
  cy = size->cy;
  currRect.top = y;
  currRect.bottom = y + cy;
  currRect.left = v19.x;
  if ( anonymous_namespace_::MoveIntoRectIfNeeded(p_rcWork, size, position, &currRect) )
  {
    left = currRect.left;
    top = currRect.top;
    LODWORD(v20) = currRect.right - currRect.left;
    HIDWORD(v20) = currRect.bottom - currRect.top;
    *size = (tagSIZE)v20;
    *position = (tagPOINT)__PAIR64__(top, left);
  }
}

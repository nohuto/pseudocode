/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x1802E38A4
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802E3374 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802E12A0 (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionStaggerSW(tagRECT *rect, tagRECT *a2)
{
  int StaggerDistance; // eax
  tagRECT newRect; // [rsp+20h] [rbp-18h]

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance();
  newRect.left = rect[1].right - StaggerDistance;
  newRect.bottom = StaggerDistance + rect[1].bottom + rect->top;
  newRect.right = newRect.left + rect->left;
  newRect.top = StaggerDistance + rect[1].bottom;
  *a2 = newRect;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(rect);
}

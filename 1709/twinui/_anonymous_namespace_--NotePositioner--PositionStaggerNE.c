/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x18031BC18
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x18031B840 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x18031970C (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionStaggerNE(tagRECT *rect, tagRECT *a2)
{
  int StaggerDistance; // eax
  tagRECT newRect; // [rsp+20h] [rbp-18h]

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance();
  newRect.left = StaggerDistance + rect[1].right;
  newRect.top = rect[1].bottom - StaggerDistance;
  newRect.right = newRect.left + rect->left;
  newRect.bottom = newRect.top + rect->top;
  *a2 = newRect;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(rect);
}

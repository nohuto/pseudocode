/*
 * XREFs of _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x18031853C
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x18031B7E8 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x18031BBC4 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x18031BC18 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x18031BC80 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x18031BCE8 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x18031BD54 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::MoveWithinMonitor @ 0x18031AF34 (_anonymous_namespace_--NotePositioner--MoveWithinMonitor.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x18031B75C (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(tagRECT *rect)
{
  tagRECT *v2; // rax
  tagRECT *v3; // r8
  tagRECT v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = anonymous_namespace_::NotePositioner::MoveWithinMonitor(rect, &v5);
  *v3 = *v2;
  return !anonymous_namespace_::NotePositioner::OverlapsExisting(rect);
}

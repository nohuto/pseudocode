/*
 * XREFs of _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x18025970C
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x18025CE70 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x18025D250 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x18025D2A4 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x18025D30C (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x18025D374 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x18025D3E0 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::MoveWithinMonitor @ 0x18025C394 (_anonymous_namespace_--NotePositioner--MoveWithinMonitor.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x18025CD7C (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(__int64 a1, __int64 a2)
{
  _OWORD *v3; // rax
  _OWORD *v4; // r8
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_OWORD *)anonymous_namespace_::NotePositioner::MoveWithinMonitor(a1, v6, a2);
  *v4 = *v3;
  return (unsigned __int8)anonymous_namespace_::NotePositioner::OverlapsExisting(a1, v4) == 0;
}

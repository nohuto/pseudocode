/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1802E27C0
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802E23C4 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802E02D0 (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionStaggerNE(_DWORD *a1, _OWORD *a2)
{
  int StaggerDistance; // eax
  __int128 v6; // [rsp+20h] [rbp-18h]

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance();
  LODWORD(v6) = StaggerDistance + a1[6];
  HIDWORD(v6) = a1[7] - StaggerDistance + a1[1];
  DWORD2(v6) = v6 + *a1;
  DWORD1(v6) = a1[7] - StaggerDistance;
  *a2 = v6;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition((__int64)a1, (__int64)a2);
}

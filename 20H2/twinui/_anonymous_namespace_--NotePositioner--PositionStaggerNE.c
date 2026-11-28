/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1802B6D10
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802B6938 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802B43C4 (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionStaggerNE(_DWORD *a1, _DWORD *a2)
{
  int StaggerDistance; // eax
  int v5; // r10d
  int v6; // r11d
  int v7; // r8d
  int v8; // r9d

  StaggerDistance = anonymous_namespace_::NotePositioner::GetStaggerDistance();
  v5 = StaggerDistance + a1[6];
  v6 = a1[7] - StaggerDistance;
  v7 = a1[1];
  v8 = v5 + *a1;
  *a2 = v5;
  a2[1] = v6;
  a2[2] = v8;
  a2[3] = v6 + v7;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition((__int64)a1, (__int64)a2);
}

/*
 * XREFs of _anonymous_namespace_::NotePositioner::PositionRight @ 0x1802E2764
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x1802E23C4 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 * Callees:
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x1802DFCA4 (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 */

bool __fastcall anonymous_namespace_::NotePositioner::PositionRight(__int64 a1, _OWORD *a2)
{
  __int128 v5; // [rsp+20h] [rbp-18h]

  v5 = *(_OWORD *)(a1 + 40);
  LODWORD(v5) = anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes() + *(_DWORD *)(a1 + 32);
  DWORD2(v5) = v5 + *(_DWORD *)a1;
  *a2 = v5;
  return anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition(a1, (__int64)a2);
}

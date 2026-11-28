/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x1802E0C74
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x1802E3314 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x1802E3714 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802E3F60 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

__int64 __fastcall anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes()
{
  HRESULT v0; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int shiftDistance; // [rsp+30h] [rbp+8h] BYREF

  shiftDistance = 10;
  v0 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10, &shiftDistance);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x300u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v0);
  return (unsigned int)shiftDistance;
}

/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x180319180
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionLeft @ 0x18031B7E8 (_anonymous_namespace_--NotePositioner--PositionLeft.c)
 *     _anonymous_namespace_::NotePositioner::PositionRight @ 0x18031BBC4 (_anonymous_namespace_--NotePositioner--PositionRight.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x18031C40C (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

__int64 __fastcall anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes()
{
  HRESULT v0; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int shiftDistance; // [rsp+30h] [rbp+8h] BYREF

  shiftDistance = 10;
  v0 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10, &shiftDistance);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x2B7u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v0);
  return (unsigned int)shiftDistance;
}

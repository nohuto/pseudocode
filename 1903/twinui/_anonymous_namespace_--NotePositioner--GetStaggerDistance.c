/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802E12A0
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1802E3770 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x1802E37D8 (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x1802E383C (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x1802E38A4 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802E3F60 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

__int64 __fastcall anonymous_namespace_::NotePositioner::GetStaggerDistance()
{
  HRESULT v0; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  int staggerDistance; // [rsp+30h] [rbp+8h] BYREF

  staggerDistance = 40;
  v0 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(40, &staggerDistance);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x307u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v0);
  return (unsigned int)staggerDistance;
}

/*
 * XREFs of _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802B3864
 * Callers:
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNE @ 0x1802B61B0 (_anonymous_namespace_--NotePositioner--PositionStaggerNE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerNW @ 0x1802B620C (_anonymous_namespace_--NotePositioner--PositionStaggerNW.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSE @ 0x1802B6264 (_anonymous_namespace_--NotePositioner--PositionStaggerSE.c)
 *     _anonymous_namespace_::NotePositioner::PositionStaggerSW @ 0x1802B62C0 (_anonymous_namespace_--NotePositioner--PositionStaggerSW.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802B6930 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

__int64 anonymous_namespace_::NotePositioner::GetStaggerDistance()
{
  int v0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(40);
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x30B,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v0);
  return 40LL;
}

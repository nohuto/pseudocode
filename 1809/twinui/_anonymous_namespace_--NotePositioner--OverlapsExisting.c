/*
 * XREFs of _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x1802C50F0
 * Callers:
 *     _anonymous_namespace_::NotePositioner::FinalizeAndCheckPosition @ 0x1802C1CDC (_anonymous_namespace_--NotePositioner--FinalizeAndCheckPosition.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802C5DC0 (_anonymous_namespace_--ScaleByDefaultMonitorDPIX.c)
 */

char __fastcall anonymous_namespace_::NotePositioner::OverlapsExisting(__int64 a1, _DWORD *a2)
{
  int v4; // eax
  _DWORD *i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = anonymous_namespace_::ScaleByDefaultMonitorDPIX(10);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2CF,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v4);
  for ( i = *(_DWORD **)(a1 + 64); i != *(_DWORD **)(a1 + 72); i += 4 )
  {
    if ( (int)abs32(*i - *a2) < 10 && (int)abs32(i[1] - a2[1]) < 10 )
      return 1;
  }
  return 0;
}

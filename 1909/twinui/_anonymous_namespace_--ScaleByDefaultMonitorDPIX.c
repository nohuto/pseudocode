/*
 * XREFs of _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802E2FC0
 * Callers:
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x1802DFCA4 (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802E02D0 (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802E1578 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x1802E22D0 (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ScaleByDefaultMonitorDPIX(int nNumber, int *a2)
{
  HMONITOR v4; // rax
  int DpiForMonitor; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int nNumerator; // [rsp+30h] [rbp+8h] BYREF
  POINT v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  *a2 = nNumber;
  v4 = MonitorFromPoint(v10, 1u);
  if ( !v4 )
  {
    DpiForMonitor = -2147418113;
    v6 = 483LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)DpiForMonitor);
    return (unsigned int)DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v4, 0LL, &nNumerator, &v10);
  if ( DpiForMonitor < 0 )
  {
    v6 = 486LL;
    goto LABEL_3;
  }
  *a2 = MulDiv(nNumber, nNumerator, 96);
  return 0LL;
}

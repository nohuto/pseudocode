/*
 * XREFs of _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x1802E3F60
 * Callers:
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x1802E0C74 (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x1802E12A0 (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802E2528 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x1802E3280 (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall anonymous_namespace_::ScaleByDefaultMonitorDPIX(int value, int *pValue)
{
  HMONITOR v4; // rax
  HRESULT DpiForMonitor; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int dpiX; // [rsp+30h] [rbp+8h] BYREF
  POINT dpiY; // [rsp+38h] [rbp+10h] OVERLAPPED BYREF

  dpiY = 0LL;
  *pValue = value;
  v4 = MonitorFromPoint(dpiY, 1u);
  if ( !v4 )
  {
    DpiForMonitor = -2147418113;
    v6 = 483;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      DpiForMonitor);
    return (unsigned int)DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v4, 0LL, &dpiX, &dpiY);
  if ( DpiForMonitor < 0 )
  {
    v6 = 486;
    goto LABEL_3;
  }
  *pValue = MulDiv(value, dpiX, 96);
  return 0LL;
}

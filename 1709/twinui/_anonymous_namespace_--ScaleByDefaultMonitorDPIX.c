/*
 * XREFs of _anonymous_namespace_::ScaleByDefaultMonitorDPIX @ 0x18031C40C
 * Callers:
 *     _anonymous_namespace_::NotePositioner::GetMinDistanceBetweenNotes @ 0x180319180 (_anonymous_namespace_--NotePositioner--GetMinDistanceBetweenNotes.c)
 *     _anonymous_namespace_::NotePositioner::GetStaggerDistance @ 0x18031970C (_anonymous_namespace_--NotePositioner--GetStaggerDistance.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x18031A93C (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     _anonymous_namespace_::NotePositioner::OverlapsExisting @ 0x18031B75C (_anonymous_namespace_--NotePositioner--OverlapsExisting.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall anonymous_namespace_::ScaleByDefaultMonitorDPIX(int value, int *pValue)
{
  HMONITOR v4; // rax
  unsigned int v5; // ebx
  HRESULT DpiForMonitor; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int dpiX; // [rsp+30h] [rbp+8h] BYREF
  POINT dpiY; // [rsp+38h] [rbp+10h] OVERLAPPED BYREF

  dpiY = 0LL;
  *pValue = value;
  v4 = MonitorFromPoint(dpiY, 1u);
  if ( !v4 )
  {
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x19Au,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    return v5;
  }
  DpiForMonitor = GetDpiForMonitor(v4, 0LL, &dpiX, &dpiY);
  v5 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x19Du,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      DpiForMonitor);
    return v5;
  }
  *pValue = MulDiv(value, dpiX, 96);
  return 0LL;
}

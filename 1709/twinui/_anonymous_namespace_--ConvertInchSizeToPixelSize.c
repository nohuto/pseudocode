/*
 * XREFs of _anonymous_namespace_::ConvertInchSizeToPixelSize @ 0x1803181DC
 * Callers:
 *     _anonymous_namespace_::GetNoteDefaultMinSize @ 0x180319378 (_anonymous_namespace_--GetNoteDefaultMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ConvertInchSizeToPixelSize(
        long double inchX,
        long double inchY,
        const tagPOINT *refPt,
        tagSIZE *pixelSize)
{
  POINT v4; // rcx
  HMONITOR v6; // rax
  unsigned int v7; // ebx
  HRESULT DpiForMonitor; // eax
  unsigned int dpiY[4]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  tagSIZE dpiX; // [rsp+78h] [rbp+20h] BYREF

  v4 = *refPt;
  *pixelSize = 0LL;
  v6 = MonitorFromPoint(v4, 1u);
  if ( !v6 )
  {
    v7 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1ABu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
    return v7;
  }
  DpiForMonitor = GetDpiForMonitor(v6, 0LL, &dpiX, dpiY);
  v7 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1AEu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      DpiForMonitor);
    return v7;
  }
  dpiX.cx = (int)((double)dpiX.cx * inchX);
  dpiX.cy = (int)((double)(int)dpiY[0] * inchY);
  *pixelSize = dpiX;
  return 0LL;
}

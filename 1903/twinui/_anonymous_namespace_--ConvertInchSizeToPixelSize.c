/*
 * XREFs of _anonymous_namespace_::ConvertInchSizeToPixelSize @ 0x1802DF758
 * Callers:
 *     _anonymous_namespace_::GetNoteDefaultMinSize @ 0x1802E0E84 (_anonymous_namespace_--GetNoteDefaultMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ConvertInchSizeToPixelSize(
        long double inchX,
        long double inchY,
        const tagPOINT *refPt,
        tagSIZE *pixelSize)
{
  POINT v4; // rcx
  HMONITOR v6; // rax
  HRESULT DpiForMonitor; // ebx
  unsigned int v8; // edx
  unsigned int dpiY[4]; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  tagSIZE dpiX; // [rsp+78h] [rbp+20h] BYREF

  v4 = *refPt;
  *pixelSize = 0LL;
  v6 = MonitorFromPoint(v4, 1u);
  if ( !v6 )
  {
    DpiForMonitor = -2147418113;
    v8 = 500;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      DpiForMonitor);
    return (unsigned int)DpiForMonitor;
  }
  DpiForMonitor = GetDpiForMonitor(v6, 0LL, &dpiX, dpiY);
  if ( DpiForMonitor < 0 )
  {
    v8 = 503;
    goto LABEL_3;
  }
  dpiX.cx = (int)((double)dpiX.cx * inchX);
  dpiX.cy = (int)((double)(int)dpiY[0] * inchY);
  *pixelSize = dpiX;
  return 0LL;
}

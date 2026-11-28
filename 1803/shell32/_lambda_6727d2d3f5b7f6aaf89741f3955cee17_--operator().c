/*
 * XREFs of _lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator() @ 0x18039A88C
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803A45E4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18000F58C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x18039B334 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1804DA1A0 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 */

__int64 __fastcall lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator()(CListViewHost **a1)
{
  int updated; // edi
  bool v3; // r8
  __int64 v4; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*a1 + 216));
  if ( updated < 0 )
  {
    v4 = 2534LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)*a1 + 216), 0LL, v3);
  if ( updated < 0 )
  {
    v4 = 2535LL;
    goto LABEL_3;
  }
  if ( (*((_BYTE *)*a1 + 984) & 1) != 0 )
    return 0LL;
  v6 = CListViewHost::ClearDesktopSorting(*a1);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9EF,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}

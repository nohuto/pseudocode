/*
 * XREFs of _lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator() @ 0x180408A04
 * Callers:
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18040F3EC (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x18009EE4C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800BCBA0 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x180408F94 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_6727d2d3f5b7f6aaf89741f3955cee17_::operator()(CListViewHost **a1)
{
  int updated; // edi
  __int64 v3; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = IconLayoutEngine::FlushDataModelAndSave((CListViewHost *)((char *)*a1 + 216));
  if ( updated < 0 )
  {
    v3 = 2534LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = IconLayoutEngine::UpdateView((CListViewHost *)((char *)*a1 + 216), 0LL);
  if ( updated < 0 )
  {
    v3 = 2535LL;
    goto LABEL_3;
  }
  if ( (*((_BYTE *)*a1 + 984) & 1) != 0 )
    return 0LL;
  v5 = CListViewHost::ClearDesktopSorting(*a1);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2543LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}

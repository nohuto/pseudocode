/*
 * XREFs of ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180556F2C
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x18040B130 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x180066828 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18007A7E4 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x180556DB8 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGri.c)
 */

__int64 __fastcall IconLayoutEngine::LogGridWorkspaces(
        IconLayoutEngine *this,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a2)
{
  unsigned __int64 v2; // r8
  const struct WorkAreaWithDPI *v4; // rdx
  int v6; // ebx
  void *v7; // rdx
  unsigned int SetIconFlags; // eax
  void *v9; // rcx
  struct GridWorkspace *v11; // [rsp+48h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp-20h]
  void *lpMem; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *((_QWORD *)this + 1);
  lpMem = 0LL;
  v11 = 0LL;
  v4 = *(const struct WorkAreaWithDPI **)this;
  v12 = 1;
  v6 = IconLayoutEngine::WorkAreasToGridWorkspaces(this, v4, v2, &v11);
  if ( v12 )
  {
    v7 = lpMem;
    lpMem = v11;
    if ( v7 )
      CZeroInitNew::operator delete(v7);
  }
  if ( v6 >= 0 )
  {
    SetIconFlags = IconLayoutEngine::GetSetIconFlags((__int64)this, 0);
    DesktopIconLayoutTelemetry::DesktopIconMoves::LogGridWorkspace(
      (__int64)a2,
      *(_QWORD *)this,
      (__int64)lpMem,
      *((_DWORD *)this + 2),
      *((_QWORD *)this + 21),
      *((_DWORD *)this + 46),
      *((_DWORD *)this + 47),
      SetIconFlags);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24C,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v6);
  }
  v9 = lpMem;
  lpMem = 0LL;
  if ( v9 )
    CZeroInitNew::operator delete(v9);
  return (unsigned int)v6;
}

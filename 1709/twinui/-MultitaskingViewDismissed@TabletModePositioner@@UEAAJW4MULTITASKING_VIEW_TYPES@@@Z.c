/*
 * XREFs of ?MultitaskingViewDismissed@TabletModePositioner@@UEAAJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800E7590
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800537D0 (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ @ 0x180420028 (-ShouldShowLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ShowLauncher@TabletModePositioner@@AEAAJ_N@Z @ 0x1804200A8 (-ShowLauncher@TabletModePositioner@@AEAAJ_N@Z.c)
 */

__int64 __fastcall TabletModePositioner::MultitaskingViewDismissed(
        TabletModePositioner *this,
        MULTITASKING_VIEW_TYPES viewType)
{
  TabletModePositioner *v2; // rbx
  int v4; // edx
  TabletModePositioner *v5; // rcx
  unsigned int v6; // edi
  HRESULT v8; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (TabletModePositioner *)((char *)this - 160);
  if ( TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 160))
    && (unsigned int)(v4 - 1) <= 1
    && TabletModePositioner::ShouldShowLauncher(v5)
    && !BYTE3(this->_rgPublish._parrayT) )
  {
    v8 = TabletModePositioner::ShowLauncher(v2, 0);
    v6 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x51Au, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v8);
  }
  else
  {
    v6 = 0;
  }
  v2->m_ignoreSubsequentMTVDismissed = 0;
  return v6;
}

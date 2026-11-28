/*
 * XREFs of ?SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UEAAJH@Z @ 0x1800A80E0
 * Callers:
 *     <none>
 * Callees:
 *     ?WorkAreaChanged@GamingOverlayExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180040780 (-WorkAreaChanged@GamingOverlayExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800A8C90 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetGameBarDisplayMonitor(
        GamingOverlayExperienceManager *this,
        int displayMonitor)
{
  HRESULT DisplayMonitors; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  LODWORD(this->m_ramCS.m_cs.SpinCount) = displayMonitor;
  DisplayMonitors = GamingOverlayExperienceManager::GetDisplayMonitors(
                      this,
                      (unsigned __int64)this->m_audioAppList.ptr_,
                      0LL,
                      0LL);
  if ( DisplayMonitors < 0 )
  {
    v5 = 2542;
  }
  else
  {
    DisplayMonitors = GamingOverlayExperienceManager::WorkAreaChanged(
                        (GamingOverlayExperienceManager *)((char *)this - 8),
                        0,
                        0LL);
    if ( DisplayMonitors >= 0 )
      return 0LL;
    v5 = 2544;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    DisplayMonitors);
  return (unsigned int)DisplayMonitors;
}

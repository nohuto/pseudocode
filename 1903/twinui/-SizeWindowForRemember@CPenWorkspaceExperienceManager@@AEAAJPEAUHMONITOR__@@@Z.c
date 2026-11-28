/*
 * XREFs of ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18021C500
 * Callers:
 *     ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021A990 (-OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C0D8 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002EC3C (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021B224 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18022B1C0 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForRemember(
        CPenWorkspaceExperienceManager *this,
        HMONITOR hmon)
{
  HMONITOR v2; // rdi
  HRESULT v4; // ebx
  unsigned int v5; // edx
  int v7; // edi
  LANGID ThreadUILanguage; // ax
  int left; // ecx
  tagRECT rc; // [rsp+20h] [rbp-48h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v2 = hmon;
  if ( !hmon )
    v2 = MonitorFromPoint(this->_launchPosition, 2u);
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v2, &mi) )
  {
    v4 = -2147418113;
    v5 = 1967;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  v7 = ExperienceManagerUtils::ScaleByPerMonitorDPI(48, v2);
  rc = mi.rcMonitor;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    left = rc.left;
  else
    left = rc.right - v7;
  this->_windowPos.x = left;
  this->_windowPos.y = rc.top;
  this->_windowSize.cx = v7;
  this->_windowSize.cy = v7;
  this->_windowIsFullscreen = 1;
  v4 = CPenWorkspaceExperienceManager::PositionWindowCore(this);
  if ( v4 < 0 )
  {
    v5 = 1981;
    goto LABEL_5;
  }
  return 0LL;
}

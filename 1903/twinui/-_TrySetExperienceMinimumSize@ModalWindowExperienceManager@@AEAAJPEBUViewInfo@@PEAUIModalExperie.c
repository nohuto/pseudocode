/*
 * XREFs of ?_TrySetExperienceMinimumSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUtagRECT@@_N@Z @ 0x1802D67E0
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D24B8 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_TrySetExperienceMinimumSize(
        ModalWindowExperienceManager *this,
        const ViewInfo *pViewInfo,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *pDefaultOptions,
        const tagRECT *pDestinationRectangle,
        bool useDefaults)
{
  HMONITOR v8; // rax
  const char *v9; // r9
  int Width; // ebx
  int Height; // edi
  IApplicationFrameWrapper *v13; // rcx
  HRESULT v14; // eax
  unsigned int v15; // edx
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  IApplicationFrameWrapper *ptr; // rcx
  tagSIZE minSize; // [rsp+20h] [rbp-40h] BYREF
  Windows::Foundation::Size customMinimumSize; // [rsp+28h] [rbp-38h] BYREF
  tagMONITORINFO monitorInfo; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  memset_0(&monitorInfo, 0, sizeof(monitorInfo));
  monitorInfo.cbSize = 40;
  v8 = MonitorFromRect(pDestinationRectangle, 2u);
  if ( !GetMonitorInfoW(v8, &monitorInfo) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x903u,
             "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v9);
  Width = monitorInfo.rcWork.right - monitorInfo.rcMonitor.left;
  Height = monitorInfo.rcWork.bottom - monitorInfo.rcMonitor.top;
  if ( pDefaultOptions->get_ExperienceMinimumSize(pDefaultOptions, &customMinimumSize) < 0 )
  {
    if ( !useDefaults )
      return 0LL;
    v16 = (unsigned int)(100 * Width) / pViewInfo->scaleFactor;
    if ( v16 > 648 )
      v16 = 648;
    minSize.cx = v16;
    v17 = (unsigned int)(100 * Height) / pViewInfo->scaleFactor;
    if ( v17 > 650 )
      v17 = 650;
    ptr = pViewInfo->appFrameWrapper.ptr_;
    minSize.cy = v17;
    v14 = ptr->SetMinimumSize(ptr, &minSize);
    if ( v14 >= 0 )
      return 0LL;
    v15 = 2329;
  }
  else
  {
    v13 = pViewInfo->appFrameWrapper.ptr_;
    if ( (int)customMinimumSize.Width < Width )
      Width = (int)customMinimumSize.Width;
    minSize.cx = Width;
    if ( (int)customMinimumSize.Height < Height )
      Height = (int)customMinimumSize.Height;
    minSize.cy = Height;
    v14 = v13->SetMinimumSize(v13, &minSize);
    if ( v14 >= 0 )
      return 0LL;
    v15 = 2321;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v15,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v14);
  return 0LL;
}

/*
 * XREFs of ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1802D36B0
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802D3850 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
        ModalWindowExperienceManager *this,
        const ViewInfo *pViewInfo,
        tagSIZE *pWindowSize)
{
  DEVICE_SCALE_FACTOR scaleFactor; // r9d
  signed int v6; // edi
  int v7; // esi
  HMONITOR v8; // rbx
  const char *v9; // r9
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edx
  int v15; // ecx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v16; // [rsp+28h] [rbp-69h] BYREF
  tagRECT chromeOffsets; // [rsp+30h] [rbp-61h] BYREF
  tagMONITORINFOEXW monitorInfo; // [rsp+40h] [rbp-51h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  *(_QWORD *)&chromeOffsets.left = -2LL;
  *pWindowSize = 0LL;
  scaleFactor = pViewInfo->scaleFactor;
  v6 = 752 * scaleFactor / 100;
  v7 = 768 * scaleFactor / 100;
  v8 = MonitorFromWindow(pViewInfo->hwndOwner, 1u);
  memset_0(&monitorInfo.rcMonitor.right, 0, 0x64uLL);
  monitorInfo.rcMonitor.top = 104;
  if ( !GetMonitorInfoW(v8, (LPMONITORINFO)&monitorInfo.rcMonitor.top) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x99Du,
             "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v9);
  v16.ptr_ = 0LL;
  ptr = pViewInfo->appFrameWrapper.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v12 = ptr->GetFrame(ptr, (IApplicationFrame **)&v16);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v12 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, int *))v16.ptr_->__vftable[3].QueryInterface)(
            v16.ptr_,
            &chromeOffsets.right);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v15 = *(_DWORD *)monitorInfo.szDevice - monitorInfo.rcWork.bottom - chromeOffsets.bottom;
      if ( v6 >= (signed int)(monitorInfo.dwFlags - monitorInfo.rcWork.right) )
        v6 = monitorInfo.dwFlags - monitorInfo.rcWork.right;
      pWindowSize->cx = v6;
      if ( v7 >= v15 )
        v7 = v15;
      pWindowSize->cy = v7;
      v13 = 0;
      goto LABEL_13;
    }
    v14 = 2468;
  }
  else
  {
    v14 = 2465;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v12);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v13;
}

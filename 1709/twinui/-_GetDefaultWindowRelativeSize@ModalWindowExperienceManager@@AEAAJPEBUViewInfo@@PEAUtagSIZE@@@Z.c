/*
 * XREFs of ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1802DEA90
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802DEC84 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
        ModalWindowExperienceManager *this,
        const ViewInfo *pViewInfo,
        tagSIZE *pWindowSize)
{
  DEVICE_SCALE_FACTOR scaleFactor; // r8d
  int cx; // ebx
  HMONITOR v7; // rdi
  const char *v8; // r9
  IApplicationFrameWrapper *ptr; // rdi
  HRESULT v11; // eax
  unsigned int v12; // edi
  unsigned int v13; // edx
  int v14; // eax
  int cy; // ecx
  tagSIZE value; // [rsp+28h] [rbp-69h] BYREF
  tagSIZE v17; // [rsp+30h] [rbp-61h]
  tagRECT chromeOffsets; // [rsp+38h] [rbp-59h] BYREF
  tagMONITORINFOEXW monitorInfo; // [rsp+50h] [rbp-41h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  *(_QWORD *)&chromeOffsets.left = -2LL;
  *pWindowSize = 0LL;
  if ( dword_180638628 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_180638628);
    if ( dword_180638628 == -1 )
    {
      scaleFactor = pViewInfo->scaleFactor;
      s_defaultRelativeSize.cx = 752 * scaleFactor / 100;
      s_defaultRelativeSize.cy = 768 * scaleFactor / 100;
      Init_thread_footer(&dword_180638628);
    }
  }
  cx = s_defaultRelativeSize.cx;
  v17 = s_defaultRelativeSize;
  v7 = MonitorFromWindow(pViewInfo->hwndOwner, 1u);
  memset_0(&monitorInfo.rcMonitor.top, 0, sizeof(tagMONITORINFOEXW));
  monitorInfo.rcMonitor.top = 104;
  if ( !GetMonitorInfoW(v7, (LPMONITORINFO)&monitorInfo.rcMonitor.top) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x895u,
             "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v8);
  value = 0LL;
  ptr = pViewInfo->appFrameWrapper.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
  v11 = ptr->GetFrame(ptr, (IApplicationFrame **)&value);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(tagSIZE, int *))(**(_QWORD **)&value + 120LL))(value, &chromeOffsets.right);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v14 = monitorInfo.dwFlags - monitorInfo.rcWork.right;
      cy = *(_DWORD *)monitorInfo.szDevice - monitorInfo.rcWork.bottom - chromeOffsets.bottom;
      if ( cx < (signed int)(monitorInfo.dwFlags - monitorInfo.rcWork.right) )
        v14 = cx;
      pWindowSize->cx = v14;
      if ( v17.cy < cy )
        cy = v17.cy;
      pWindowSize->cy = cy;
      v12 = 0;
      goto LABEL_16;
    }
    v13 = 2204;
  }
  else
  {
    v13 = 2201;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v11);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&value);
  return v12;
}

/*
 * XREFs of ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1802D2690
 * Callers:
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802D2830 (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
        ModalWindowExperienceManager *this,
        const struct ViewInfo *a2,
        struct tagSIZE *a3)
{
  int v5; // r9d
  LONG v6; // edi
  LONG v7; // esi
  HMONITOR v8; // rbx
  const char *v9; // r9
  __int64 v11; // rbx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  LONG v15; // ecx
  __int64 v16[2]; // [rsp+28h] [rbp-69h] BYREF
  _BYTE v17[4]; // [rsp+38h] [rbp-59h] BYREF
  int v18; // [rsp+3Ch] [rbp-55h]
  tagMONITORINFO mi; // [rsp+48h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v16[1] = -2LL;
  *a3 = 0LL;
  v5 = *((_DWORD *)a2 + 24);
  v6 = 752 * v5 / 100;
  v7 = 768 * v5 / 100;
  v8 = MonitorFromWindow(*((HWND *)a2 + 5), 1u);
  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  mi.cbSize = 104;
  if ( !GetMonitorInfoW(v8, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x99D,
             (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v9);
  v16[0] = 0LL;
  v11 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 32LL))(v11, v16);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16[0] + 120LL))(v16[0], v17);
    v13 = v12;
    if ( v12 >= 0 )
    {
      v15 = mi.rcWork.bottom - mi.rcWork.top - v18;
      if ( v6 >= mi.rcWork.right - mi.rcWork.left )
        v6 = mi.rcWork.right - mi.rcWork.left;
      a3->cx = v6;
      if ( v7 >= v15 )
        v7 = v15;
      a3->cy = v7;
      v13 = 0;
      goto LABEL_13;
    }
    v14 = 2468LL;
  }
  else
  {
    v14 = 2465LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  return v13;
}

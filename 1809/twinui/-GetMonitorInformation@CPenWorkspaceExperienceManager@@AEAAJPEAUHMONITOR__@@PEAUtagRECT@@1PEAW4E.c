/*
 * XREFs of ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801FEFBC
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18020301C (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FE738 (-EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::GetMonitorInformation(
        CPenWorkspaceExperienceManager *this,
        HMONITOR a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        enum EDGEUI_TRAYSTUCKPLACE *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  RECT rcMonitor; // xmm1
  RECT rcWork; // xmm0
  int v21[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22[2]; // [rsp+38h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v22[1] = -2LL;
  v9 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(this);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v22[0] = 0LL;
    v11 = *((_QWORD *)this + 68);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v22);
    v12 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
            v11,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            v22);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7BB,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v22);
      return v10;
    }
    *(_QWORD *)v21 = 0LL;
    v13 = v22[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
    v14 = (*(__int64 (__fastcall **)(__int64, HMONITOR, SID *, GUID *, int *))(*(_QWORD *)v13 + 72LL))(
            v13,
            a2,
            &SID_EdgeUi,
            &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
            v21);
    v10 = v14;
    if ( v14 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, enum EDGEUI_TRAYSTUCKPLACE *))(**(_QWORD **)v21 + 80LL))(
              *(_QWORD *)v21,
              a5);
      v10 = v17;
      if ( v17 >= 0 )
      {
        mi.cbSize = 40;
        memset_0(&mi.rcMonitor, 0, 0x24uLL);
        if ( GetMonitorInfoW(a2, &mi) )
        {
          rcMonitor = mi.rcMonitor;
          *a3 = mi.rcMonitor;
          rcWork = mi.rcWork;
          *a4 = mi.rcWork;
          *(RECT *)((char *)this + 472) = rcWork;
          *(RECT *)((char *)this + 488) = rcMonitor;
          v10 = 0;
          goto LABEL_13;
        }
        v10 = -2147418113;
        v15 = 2147549183LL;
        v16 = 1985LL;
      }
      else
      {
        v15 = (unsigned int)v17;
        v16 = 1982LL;
      }
    }
    else
    {
      v15 = (unsigned int)v14;
      v16 = 1981LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)v15);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7B9,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}

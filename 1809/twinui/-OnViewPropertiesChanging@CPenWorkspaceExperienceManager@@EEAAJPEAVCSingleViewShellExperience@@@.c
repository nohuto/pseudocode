/*
 * XREFs of ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180201710
 * Callers:
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801FE660 (-DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1801FC0AC (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180201E74 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1802031B8 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
        POINT *this,
        struct CSingleViewShellExperience *a2)
{
  HMONITOR v3; // rbx
  int v4; // ebx
  __int64 v5; // rdx
  LONG left; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8
  float v10; // xmm0_4
  float v11; // xmm1_4
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h]
  tagMONITORINFO mi; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v16 = -2LL;
  if ( *((_BYTE *)a2 + 52) )
  {
    v3 = MonitorFromPoint(this[43], 2u);
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v3, &mi) )
    {
      v4 = -2147418113;
      v5 = 1040LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    left = mi.rcMonitor.left;
    this[45].x = mi.rcMonitor.left;
    v8 = HIDWORD(*(_QWORD *)&mi.rcMonitor.left);
    this[45].y = mi.rcMonitor.top;
    this[44].x = mi.rcMonitor.right - left;
    this[44].y = mi.rcMonitor.bottom - v8;
    LOBYTE(this[58].x) = 1;
  }
  else
  {
    this[44].x = (int)*((float *)a2 + 11);
    this[44].y = (int)*((float *)a2 + 12);
    v14 = *((_QWORD *)a2 + 4);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
    *(_QWORD *)&mi.rcWork.top = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference((HSTRING_HEADER *)&mi, L"Position", 9u, 8u);
    v15 = 0LL;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v14,
                *(HSTRING *)&mi.rcWork.top,
                v9,
                &v13) >= 0 )
    {
      v11 = *((float *)&v13 + 1);
      v10 = *(float *)&v13;
    }
    else
    {
      v10 = *(float *)&v15;
      v13 = v15;
      v11 = *((float *)&v15 + 1);
    }
    this[45].x = (int)v10;
    this[45].y = (int)v11;
    LOBYTE(this[58].x) = 0;
    *(_QWORD *)&mi.rcWork.top = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v14);
  }
  if ( this[55].y )
  {
    v12 = CPenWorkspaceExperienceManager::SizeWindowForRemember((CPenWorkspaceExperienceManager *)&this[-12], 0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42B,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
  }
  v4 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)&this[-12]);
  if ( v4 < 0 )
  {
    v5 = 1070LL;
    goto LABEL_4;
  }
  return 0LL;
}

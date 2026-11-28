/*
 * XREFs of ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021A990
 * Callers:
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180217760 (-DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_M.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x1802152AC (--$GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021B224 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18021C500 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
        CPenWorkspaceExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HMONITOR v3; // rbx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  int v7; // ecx
  int v8; // edx
  HRESULT (__fastcall *v9)(Windows::Foundation::IPropertyValue *, Windows::Foundation::Point *); // r8
  float X; // xmm0_4
  float Y; // xmm1_4
  HRESULT v12; // eax
  Windows::Foundation::Point pos; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper props; // [rsp+28h] [rbp-48h] BYREF
  Windows::Foundation::Point v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference posID; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v16 = -2LL;
  if ( sender->_fullScreen )
  {
    v3 = MonitorFromPoint(*(POINT *)&this->_showAnimation._isAnimating, 2u);
    LODWORD(posID.header_.Reserved.Reserved1) = 40;
    memset_0(&posID.header_.Reserved.Reserved2[4], 0, 0x24uLL);
    if ( !GetMonitorInfoW(v3, (LPMONITORINFO)&posID) )
    {
      v4 = -2147418113;
      v5 = 1148;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v4);
      return (unsigned int)v4;
    }
    v7 = *(_DWORD *)&posID.header_.Reserved.Reserved2[4];
    *(_DWORD *)this->_showAnimation._id.Data4 = *(_DWORD *)&posID.header_.Reserved.Reserved2[4];
    v8 = *(_DWORD *)&posID.header_.Reserved.Reserved2[8];
    *(_DWORD *)&this->_showAnimation._id.Data4[4] = *(_DWORD *)&posID.header_.Reserved.Reserved2[8];
    this->_showAnimation._id.Data1 = *(_DWORD *)&posID.header_.Reserved.Reserved2[12] - v7;
    *(_DWORD *)&this->_showAnimation._id.Data2 = *(_DWORD *)&posID.header_.Reserved.Reserved2[16] - v8;
    LOBYTE(this->_windowPos.x) = 1;
  }
  else
  {
    this->_showAnimation._id.Data1 = (int)sender->_desiredSize.Width;
    *(_DWORD *)&this->_showAnimation._id.Data2 = (int)sender->_desiredSize.Height;
    props.m_propSet.ptr_ = sender->_propertySet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&props);
    posID.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&posID, L"Position", 9u, 8u);
    v15 = 0LL;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Point>(
                &props,
                posID.hstr_,
                v9,
                &pos) >= 0 )
    {
      Y = pos.Y;
      X = pos.X;
    }
    else
    {
      X = v15.X;
      pos = v15;
      Y = v15.Y;
    }
    *(_DWORD *)this->_showAnimation._id.Data4 = (int)X;
    *(_DWORD *)&this->_showAnimation._id.Data4[4] = (int)Y;
    LOBYTE(this->_windowPos.x) = 0;
    posID.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&props);
  }
  if ( this->_messageServiceSettingsCookie )
  {
    v12 = CPenWorkspaceExperienceManager::SizeWindowForRemember(
            (CPenWorkspaceExperienceManager *)((char *)this - 104),
            0LL);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x497u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v12);
  }
  if ( this->m_zBandNotificationCookie
    || (int)this->_showAnimation._id.Data1 > 1
    || *(int *)&this->_showAnimation._id.Data2 > 1 )
  {
    v4 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)((char *)this - 104));
    if ( v4 < 0 )
    {
      v5 = 1181;
      goto LABEL_4;
    }
  }
  return 0LL;
}

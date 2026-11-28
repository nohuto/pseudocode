/*
 * XREFs of ?OnViewPropertiesChanging@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252A50
 * Callers:
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18024FF30 (-DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_M.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x18024DC40 (--$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180253164 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x1802543E0 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::OnViewPropertiesChanging(
        CPenWorkspaceExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HMONITOR v3; // rbx
  unsigned int v4; // ebx
  int v6; // ecx
  int v7; // edx
  Windows::Foundation::IPropertyValue *v8; // r8
  float X; // xmm0_4
  float Y; // xmm1_4
  HRESULT v11; // eax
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
    v3 = MonitorFromPoint(*(POINT *)&this->_showAnimation._id.Data1, 2u);
    LODWORD(posID.header_.Reserved.Reserved1) = 40;
    memset_0(&posID.header_.Reserved.Reserved2[4], 0, 0x24uLL);
    if ( !GetMonitorInfoW(v3, (LPMONITORINFO)&posID) )
    {
      v4 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x404u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        -2147418113);
      return v4;
    }
    v6 = *(_DWORD *)&posID.header_.Reserved.Reserved2[4];
    LODWORD(this->_showAnimation.m_dummyWindowDWMListener.ptr_) = *(_DWORD *)&posID.header_.Reserved.Reserved2[4];
    v7 = *(_DWORD *)&posID.header_.Reserved.Reserved2[8];
    HIDWORD(this->_showAnimation.m_dummyWindowDWMListener.ptr_) = *(_DWORD *)&posID.header_.Reserved.Reserved2[8];
    *(_DWORD *)this->_showAnimation._id.Data4 = *(_DWORD *)&posID.header_.Reserved.Reserved2[12] - v6;
    *(_DWORD *)&this->_showAnimation._id.Data4[4] = *(_DWORD *)&posID.header_.Reserved.Reserved2[16] - v7;
    LOBYTE(this->m_notesManager.ptr_) = 1;
  }
  else
  {
    *(_DWORD *)this->_showAnimation._id.Data4 = (int)sender->_desiredSize.Width;
    *(_DWORD *)&this->_showAnimation._id.Data4[4] = (int)sender->_desiredSize.Height;
    props.m_propSetInsp.ptr_ = sender->_propertySet.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&props.m_propSetInsp);
    posID.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&posID, L"Position", 9u, 8u);
    v15 = 0LL;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Point>(
                &props,
                posID.hstr_,
                v8,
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
    LODWORD(this->_showAnimation.m_dummyWindowDWMListener.ptr_) = (int)X;
    HIDWORD(this->_showAnimation.m_dummyWindowDWMListener.ptr_) = (int)Y;
    LOBYTE(this->m_notesManager.ptr_) = 0;
    posID.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&props.m_propSetInsp);
  }
  if ( this->_launchPosition.y )
  {
    v11 = CPenWorkspaceExperienceManager::SizeWindowForRemember(
            (CPenWorkspaceExperienceManager *)((char *)this - 96),
            0LL);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x41Fu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v11);
  }
  v12 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)((char *)this - 96));
  v4 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x422u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v12);
    return v4;
  }
  return 0LL;
}

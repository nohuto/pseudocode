/*
 * XREFs of ?TabletModeChanged@VirtualDesktopTabletModeNotificationListener@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18044A690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopTabletModeNotificationListener::TabletModeChanged(
        VirtualDesktopTabletModeNotificationListener *this,
        _TABLETMODESTATE tabletMode)
{
  IServiceProvider *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  ITabletModePositioner *v8; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  ITabletModePositioner *v11; // rcx
  tagPOINT origin; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<ITabletModePositioner> tabletModePositioner; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> tabletModeLayout; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+78h] [rbp+38h] BYREF

  v14 = -2LL;
  monitorManager.ptr_ = 0LL;
  ptr = this->m_immersiveShell.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  v5 = ptr->QueryService(
         ptr,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (void **)&monitorManager.ptr_);
  v6 = v5;
  if ( v5 >= 0 )
  {
    origin = 0LL;
    tabletModePositioner.ptr_ = 0LL;
    v7 = monitorManager.ptr_->QueryServiceFromPoint(
           monitorManager.ptr_,
           &origin,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
           (void **)&tabletModePositioner);
    v6 = v7;
    if ( v7 >= 0 )
    {
      tabletModeLayout.ptr_ = 0LL;
      v8 = tabletModePositioner.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeLayout);
      v9 = v8->GetAppLayout(v8, &tabletModeLayout.ptr_);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v10 = this->m_tabletModePolicy.ptr_->TabletModeChanged(
                this->m_tabletModePolicy.ptr_,
                tabletMode,
                tabletModeLayout.ptr_);
        v6 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xADu,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
            v10);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xABu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
          v9);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tabletModeLayout);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA8u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        v7);
    }
    v11 = tabletModePositioner.ptr_;
    if ( tabletModePositioner.ptr_ )
    {
      tabletModePositioner.ptr_ = 0LL;
      v11->Release(v11);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA4u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  return v6;
}

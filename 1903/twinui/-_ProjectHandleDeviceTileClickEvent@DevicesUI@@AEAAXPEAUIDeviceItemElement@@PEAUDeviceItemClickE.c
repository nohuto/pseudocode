/*
 * XREFs of ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x18045A658
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x180458E64 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18003E2D8 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ??0?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180457108 (--0-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180457344 (--1-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VDisp.c)
 *     ?Destroy@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804574EC (-Destroy@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ @ 0x1804582E4 (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180458440 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x180458848 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1804589C4 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180458FD4 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x18045ACBC (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x18045B650 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18045B808 (-reset@-$shared_object@V-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall DevicesUI::_ProjectHandleDeviceTileClickEvent(
        DevicesUI *this,
        IDeviceItemElement *pDeviceDisplayItem,
        DeviceItemClickEvent *pDeviceItemInterface,
        unsigned int pEvent,
        DeviceDisplayItem *index)
{
  PVOID v6; // rcx
  wchar_t *szID; // rsi
  wchar_t *pszStringData; // rax
  DISPLAY_TOPOLOGY v9; // ebx
  int v10; // eax
  const char *v11; // rdx
  bool v12; // r8
  int v13; // eax
  int v14; // eax
  DisplayTelemetry::TopologyChangeActivity *v15; // rcx
  HRESULT v16; // esi
  DISPLAY_TOPOLOGY v17; // r9d
  DisplayTelemetry::TopologyChangeActivity topologyChangeActivity; // [rsp+30h] [rbp-168h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x19u,
      WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids,
      (const _GUID *)index->szID);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v6) )
    DevicesUI::_WriteCharmActionSqm(this, DC_SELECT);
  szID = index->szID;
  if ( DevicesUI::_ShouldInitiateRePairForTappedProjectDevice(this, index->szID) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
    }
    DevicesUI::_BeginProjectDeviceRePair(this, (const _GUID *)szID);
  }
  else
  {
    pszStringData = this->_strInProgressRePairDeviceInterfaceID._pszStringData;
    if ( pszStringData && *pszStringData )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
      }
      v9 = DT_Unknown;
      v10 = CcdGetDisplayProjectionMode() - 1;
      if ( v10 )
      {
        v13 = v10 - 1;
        if ( v13 )
        {
          v14 = v13 - 2;
          if ( v14 )
          {
            if ( v14 == 4 )
              v9 = DT_External;
          }
          else
          {
            v9 = DT_Extend;
          }
        }
        else
        {
          v9 = DT_Clone;
        }
      }
      else
      {
        v9 = DT_Internal;
      }
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        &topologyChangeActivity,
        v11,
        v12);
      topologyChangeActivity.__vftable = (DisplayTelemetry::TopologyChangeActivity_vtbl *)DisplayTelemetry::TopologyChangeActivity::`vftable';
      DisplayTelemetry::TopologyChangeActivity::StartActivity(&topologyChangeActivity);
      v16 = this->_spProjectCharmSession.ptr_->StartNewConnection(this->_spProjectCharmSession.ptr_, szID);
      if ( v16 >= 0 )
        DevicesUI::_HandleProjectConnectionChanged(this);
      DisplayTelemetry::TopologyChangeActivity::TopologyChange(v15, v16, v9, v17);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &topologyChangeActivity,
        v16);
      topologyChangeActivity.__vftable = (DisplayTelemetry::TopologyChangeActivity_vtbl *)DisplayTelemetry::TopologyChangeActivity::`vftable';
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&topologyChangeActivity);
      wil::details::shared_object<wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&topologyChangeActivity.m_sharedActivityData);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>(&topologyChangeActivity.m_activityData);
      if ( topologyChangeActivity.m_callbackHolder.m_threadId )
        wil::details::ThreadFailureCallbackHolder::StopWatching(&topologyChangeActivity.m_callbackHolder);
    }
  }
}

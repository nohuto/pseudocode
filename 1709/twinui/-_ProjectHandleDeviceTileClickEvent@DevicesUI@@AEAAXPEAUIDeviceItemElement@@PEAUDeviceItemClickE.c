/*
 * XREFs of ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804B5EB4
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1804B4564 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x18001E610 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x18007DF74 (--0StoredFailureInfo@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     ??1?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804B2C50 (--1-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VDisp.c)
 *     ?Destroy@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804B2DE0 (-Destroy@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ @ 0x1804B3B04 (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804B3C24 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1804B3FA8 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1804B40FC (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1804B46C0 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x1804B6518 (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1804B6E40 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1804B6FC8 (-reset@-$shared_object@V-$ActivityData@VDisplayLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

void __fastcall DevicesUI::_ProjectHandleDeviceTileClickEvent(
        DevicesUI *this,
        IDeviceItemElement *pDeviceDisplayItem,
        DeviceItemClickEvent *pDeviceItemInterface,
        unsigned int pEvent,
        DeviceDisplayItem *index)
{
  PVOID v6; // rcx
  wchar_t *pszStringData; // rax
  DISPLAY_TOPOLOGY v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  DisplayTelemetry::TopologyChangeActivity *v12; // rcx
  HRESULT v13; // esi
  DISPLAY_TOPOLOGY v14; // r9d
  DisplayTelemetry::TopologyChangeActivity topologyChangeActivity; // [rsp+30h] [rbp-D0h] BYREF

  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x18u, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids, index->szID);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v6) )
    DevicesUI::_WriteCharmActionSqm(this, DC_SELECT);
  if ( DevicesUI::_ShouldInitiateRePairForTappedProjectDevice(this, index->szID) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x19u, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    }
    DevicesUI::_BeginProjectDeviceRePair(this, index->szID);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
      }
      v8 = DT_Unknown;
      v9 = CcdGetDisplayProjectionMode() - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( v11 )
          {
            if ( v11 == 4 )
              v8 = DT_External;
          }
          else
          {
            v8 = DT_Extend;
          }
        }
        else
        {
          v8 = DT_Clone;
        }
      }
      else
      {
        v8 = DT_Internal;
      }
      topologyChangeActivity.m_callbackHolder.m_ppThreadList = 0LL;
      topologyChangeActivity.m_callbackHolder.m_pCallback = &topologyChangeActivity;
      topologyChangeActivity.m_callbackHolder.m_pNext = 0LL;
      topologyChangeActivity.m_callbackHolder.m_pCallContext = &topologyChangeActivity.m_activityData.m_callContext;
      topologyChangeActivity.m_pActivityData = &topologyChangeActivity.m_activityData;
      topologyChangeActivity.m_activityData.m_callContext.contextName = "TopologyChangeActivity";
      topologyChangeActivity.m_callbackHolder.m_threadId = 0;
      topologyChangeActivity.m_activityData.m_State = Created;
      topologyChangeActivity.m_activityData.m_HasRelatedId = 0;
      topologyChangeActivity.m_activityData.m_callContext.m_ownsMessage = 0;
      topologyChangeActivity.m_activityData.m_callContext.contextId = 0;
      topologyChangeActivity.m_activityData.m_callContext.contextMessage = 0LL;
      *(_QWORD *)&topologyChangeActivity.m_activityData.m_stopCountExpected = 1LL;
      wil::StoredFailureInfo::StoredFailureInfo(&topologyChangeActivity.m_activityData.m_failure);
      topologyChangeActivity.m_activityData.m_lock.m_lock.Value = 0LL;
      topologyChangeActivity.__vftable = (DisplayTelemetry::TopologyChangeActivity_vtbl *)DisplayTelemetry::TopologyChangeActivity::`vftable';
      topologyChangeActivity.m_sharedActivityData.m_pCopy = 0LL;
      DisplayTelemetry::TopologyChangeActivity::StartActivity(&topologyChangeActivity);
      v13 = this->_spProjectCharmSession.ptr_->StartNewConnection(this->_spProjectCharmSession.ptr_, index->szID);
      if ( v13 >= 0 )
        DevicesUI::_HandleProjectConnectionChanged(this);
      DisplayTelemetry::TopologyChangeActivity::TopologyChange(v12, v13, v8, v14);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &topologyChangeActivity,
        v13);
      topologyChangeActivity.__vftable = (DisplayTelemetry::TopologyChangeActivity_vtbl *)DisplayTelemetry::TopologyChangeActivity::`vftable';
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&topologyChangeActivity);
      wil::details::shared_object<wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&topologyChangeActivity.m_sharedActivityData);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType>(&topologyChangeActivity.m_activityData);
      if ( topologyChangeActivity.m_callbackHolder.m_threadId )
        wil::details::ThreadFailureCallbackHolder::StopWatching(&topologyChangeActivity.m_callbackHolder);
    }
  }
}

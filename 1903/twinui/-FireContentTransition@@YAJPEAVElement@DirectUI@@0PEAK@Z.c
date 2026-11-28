/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x18038B9D0
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1803A71C0 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1803A737C (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1803A7810 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803B0EB8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x180459E5C (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x18045A448 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x18045B330 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x18045CA64 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045D6B0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18016FC44 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802AC070 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x18037C320 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18037CB8C (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x18037D360 (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 */

__int64 __fastcall FireContentTransition(
        DirectUI::Element *peOldContent,
        DirectUI::Element *peNewContent,
        unsigned int *pdwAnimationCookie)
{
  DirectUI::DynamicArray<DirectUI::Element *,0> *v6; // rbx
  int v7; // eax
  unsigned int v8; // ecx
  DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *v9; // rdi
  int v10; // r15d
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v12; // r15
  unsigned int *v13; // rdx
  DirectUI::Element *Parent; // rax
  int v15; // eax
  DirectUI::Element **pData; // rcx
  int v17; // eax
  CEndpointMonitor **v18; // rcx
  DirectUI::Value *pvExtentOld; // [rsp+40h] [rbp-20h] BYREF
  DirectUI::DuiPVLTrigger trig; // [rsp+48h] [rbp-18h] BYREF
  CEndpointMonitor **ppNewItem; // [rsp+50h] [rbp-10h] BYREF
  DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *dwAnimationCookie; // [rsp+A0h] [rbp+40h] BYREF
  tagPOINT ptOffset; // [rsp+A8h] [rbp+48h] BYREF

  if ( pdwAnimationCookie )
    *pdwAnimationCookie = 0;
  trig.m_pde = 0LL;
  dwAnimationCookie = 0LL;
  v6 = 0LL;
  ptOffset = 0LL;
  v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(
         (unsigned int)peOldContent,
         0,
         (DirectUI::DynamicArray<DirectUI::Element *,0> **)&dwAnimationCookie);
  v9 = dwAnimationCookie;
  v10 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v10 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(
          v8,
          0,
          (DirectUI::DynamicArray<DirectUI::Element *,0> **)&ptOffset);
  if ( v10 < 0 )
  {
    v6 = (DirectUI::DynamicArray<DirectUI::Element *,0> *)ptOffset;
LABEL_15:
    DirectUI::Element::SetLayoutPos(peNewContent, -1);
    DirectUI::Element::SetLayoutPos(peOldContent, -3);
    goto LABEL_16;
  }
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
              v9,
              *(_DWORD *)v9 & 0xFFFFFFF,
              &ppNewItem) >= 0 )
    *ppNewItem = (CEndpointMonitor *)peOldContent;
  v6 = (DirectUI::DynamicArray<DirectUI::Element *,0> *)ptOffset;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
              *(DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> **)&ptOffset,
              *(_DWORD *)ptOffset.x & 0xFFFFFFF,
              (CEndpointMonitor ***)&ptOffset) >= 0 )
    **(_QWORD **)&ptOffset = peNewContent;
  pvExtentOld = 0LL;
  Extent = DirectUI::Element::GetExtent(peOldContent, &pvExtentOld);
  v12 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(peOldContent, Extent->cx);
    DirectUI::Element::SetHeight(peOldContent, v12->cy);
  }
  SafeRelease<DirectUI::Value>(&pvExtentOld);
  DirectUI::Element::SetLayoutPos(peNewContent, -3);
  DirectUI::Element::RemoveLocalValue(
    peNewContent,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue(
    peNewContent,
    (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  ptOffset = 0LL;
  ptOffset.x = DirectUI::RelPixToPixel((IApplicationView *)0x28, v13);
  Parent = DirectUI::Element::GetParent(peOldContent);
  v10 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &trig,
          (DirectUI::DynamicArray<DirectUI::Element *,0> *)v9,
          v6,
          Parent,
          ptOffset,
          -1,
          (unsigned int *)&dwAnimationCookie);
  if ( v10 < 0 )
    goto LABEL_15;
  if ( pdwAnimationCookie )
    *pdwAnimationCookie = (unsigned int)dwAnimationCookie;
LABEL_16:
  if ( v6 )
  {
    v15 = (int)v6->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
    if ( (*(_DWORD *)&v6->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
    {
      pData = v6->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        v6->_Heap._pData = 0LL;
        v15 = (int)v6->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>;
      }
      v6->_Heap._uCapacity = 0;
    }
    *(_DWORD *)&v6->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> = v15 & 0xE0000000;
    DirectUI::HFree(v6);
  }
  if ( v9 )
  {
    v17 = *(_DWORD *)v9;
    if ( (*(_DWORD *)v9 & 0x10000000) != 0 )
    {
      v18 = v9->_Heap._pData;
      if ( v18 )
      {
        DirectUI::HFree(v18);
        v9->_Heap._pData = 0LL;
        v17 = *(_DWORD *)v9;
      }
      v9->_Heap._uCapacity = 0;
    }
    *(_DWORD *)v9 = v17 & 0xE0000000;
    DirectUI::HFree(v9);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trig);
  return (unsigned int)v10;
}

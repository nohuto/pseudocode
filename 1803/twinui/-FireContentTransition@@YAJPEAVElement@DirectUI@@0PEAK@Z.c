/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1803064AC
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x180323A90 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x180323C40 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180323FE0 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18032C9F8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803F3CBC (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1803F41F0 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1803F502C (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1803F657C (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F7110 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800437AC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800F9780 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1802FAEA4 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1802FB5A0 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802FBABC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1802FBDC0 (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 */

__int64 __fastcall FireContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  DirectUI *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  DirectUI *v9; // rdi
  int v10; // r15d
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v12; // r15
  struct DirectUI::Element *Parent; // rax
  void *v14; // rdx
  int v15; // eax
  DirectUI *v16; // rcx
  int v17; // eax
  DirectUI *v18; // rcx
  struct DirectUI::Value *v20; // [rsp+40h] [rbp-20h] BYREF
  void *v21; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v22; // [rsp+50h] [rbp-10h] BYREF
  DirectUI *v23; // [rsp+A0h] [rbp+40h] BYREF
  DirectUI *v24; // [rsp+A8h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0;
  v21 = 0LL;
  v23 = 0LL;
  v6 = 0LL;
  v24 = 0LL;
  v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create((__int64)a1, 0, (DirectUI ***)&v23);
  v9 = v23;
  v10 = v7;
  if ( v7 < 0 )
    goto LABEL_15;
  v10 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v8, 0, (DirectUI ***)&v24);
  if ( v10 < 0 )
  {
    v6 = v24;
LABEL_15:
    DirectUI::Element::SetLayoutPos(a2, -1);
    DirectUI::Element::SetLayoutPos(a1, -3);
    goto LABEL_16;
  }
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
              (__int64)v9,
              *(_DWORD *)v9 & 0xFFFFFFF,
              &v22) >= 0 )
    *v22 = a1;
  v6 = v24;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
              (__int64)v24,
              *(_DWORD *)v24 & 0xFFFFFFF,
              &v24) >= 0 )
    *(_QWORD *)v24 = a2;
  v20 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v20);
  v12 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v12->cy);
  }
  SafeRelease<DirectUI::Value>(&v20);
  DirectUI::Element::SetLayoutPos(a2, -3);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  v24 = 0LL;
  LODWORD(v24) = DirectUI::RelPixToPixel((DirectUI *)0x28);
  Parent = DirectUI::Element::GetParent(a1);
  v10 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v21,
          (__int64)v9,
          (__int64)v6,
          (__int64)Parent,
          (__int64)v24,
          -1,
          (__int64)&v23);
  if ( v10 < 0 )
    goto LABEL_15;
  if ( a3 )
    *a3 = (unsigned int)v23;
LABEL_16:
  if ( v6 )
  {
    v15 = *(_DWORD *)v6;
    if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
    {
      v16 = (DirectUI *)*((_QWORD *)v6 + 1);
      if ( v16 )
      {
        DirectUI::HFree(v16, v14);
        *((_QWORD *)v6 + 1) = 0LL;
        v15 = *(_DWORD *)v6;
      }
      *((_DWORD *)v6 + 4) = 0;
    }
    *(_DWORD *)v6 = v15 & 0xE0000000;
    DirectUI::HFree(v6, v14);
  }
  if ( v9 )
  {
    v17 = *(_DWORD *)v9;
    if ( (*(_DWORD *)v9 & 0x10000000) != 0 )
    {
      v18 = (DirectUI *)*((_QWORD *)v9 + 1);
      if ( v18 )
      {
        DirectUI::HFree(v18, v14);
        *((_QWORD *)v9 + 1) = 0LL;
        v17 = *(_DWORD *)v9;
      }
      *((_DWORD *)v9 + 4) = 0;
    }
    *(_DWORD *)v9 = v17 & 0xE0000000;
    DirectUI::HFree(v9, v14);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v21);
  return (unsigned int)v10;
}

/*
 * XREFs of ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1803ADBFC
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803ADA78 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803B1274 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1801BB490 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1803ABE38 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1803AC548 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1803ACC08 (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180466A60 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 */

void __fastcall SettingsController::s_DoContentTransition(
        DirectUI::Element *peOldContent,
        DirectUI::Element *peNewContent)
{
  DirectUI::DynamicArray<DirectUI::Element *,0> *v3; // rdi
  int v5; // eax
  unsigned int v6; // ecx
  DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *v7; // rsi
  DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *v8; // rcx
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v10; // rbx
  unsigned int *v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rcx
  DirectUI::Element *Parent; // rax
  int v15; // ebx
  DirectUI::Element **pData; // rcx
  CEndpointMonitor **v17; // rcx
  tagPOINT ptOffset; // [rsp+40h] [rbp-10h]
  DirectUI::DuiPVLTrigger trig; // [rsp+48h] [rbp-8h] BYREF
  CEndpointMonitor **dwAnimationCookie; // [rsp+90h] [rbp+40h] BYREF
  DirectUI::Value *pvExtentOld; // [rsp+98h] [rbp+48h] BYREF

  trig.m_pde = 0LL;
  pvExtentOld = 0LL;
  v3 = 0LL;
  dwAnimationCookie = 0LL;
  v5 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(
         (unsigned int)peOldContent,
         0,
         (DirectUI::DynamicArray<DirectUI::Element *,0> **)&pvExtentOld);
  v7 = (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)pvExtentOld;
  if ( v5 < 0 )
    goto LABEL_10;
  if ( (int)DirectUI::DynamicArray<DirectUI::Element *,0>::Create(
              v6,
              0,
              (DirectUI::DynamicArray<DirectUI::Element *,0> **)&dwAnimationCookie) < 0
    || DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
         v7,
         *(_DWORD *)v7 & 0xFFFFFFF,
         (CEndpointMonitor ***)&pvExtentOld) < 0 )
  {
    v3 = (DirectUI::DynamicArray<DirectUI::Element *,0> *)dwAnimationCookie;
LABEL_10:
    DirectUI::Element::SetLayoutPos(peNewContent, 4);
    DirectUI::Element::SetLayoutPos(peOldContent, -3);
    goto LABEL_11;
  }
  v3 = (DirectUI::DynamicArray<DirectUI::Element *,0> *)dwAnimationCookie;
  v8 = (DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *)dwAnimationCookie;
  *(_QWORD *)pvExtentOld = peOldContent;
  if ( DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
         v8,
         *(_DWORD *)v8 & 0xFFFFFFF,
         &dwAnimationCookie) < 0 )
    goto LABEL_10;
  pvExtentOld = 0LL;
  *dwAnimationCookie = (CEndpointMonitor *)peNewContent;
  Extent = DirectUI::Element::GetExtent(peOldContent, &pvExtentOld);
  v10 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(peOldContent, Extent->cx);
    DirectUI::Element::SetHeight(peOldContent, v10->cy);
  }
  SafeRelease<DirectUI::Value>(&pvExtentOld);
  v12 = DirectUI::RelPixToPixel((IApplicationView *)0x28, v11);
  LOBYTE(v13) = 1;
  ptOffset = (tagPOINT)v12;
  ChangeCurrentAnimationScenario(v13, &ANIMTEL_GUID_SHOWSETTINGSPANECONTENT_0);
  Parent = DirectUI::Element::GetParent(peOldContent);
  v15 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &trig,
          (DirectUI::DynamicArray<DirectUI::Element *,0> *)v7,
          v3,
          Parent,
          ptOffset,
          4,
          (unsigned int *)&dwAnimationCookie);
  ChangeCurrentAnimationScenario(0LL, &ANIMTEL_GUID_SHOWSETTINGSPANECONTENT_0);
  if ( v15 < 0 )
    goto LABEL_10;
LABEL_11:
  if ( v3 )
  {
    if ( (*(_DWORD *)&v3->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> & 0x10000000) != 0 )
    {
      pData = v3->_Heap._pData;
      if ( pData )
      {
        DirectUI::HFree(pData);
        v3->_Heap._pData = 0LL;
      }
      v3->_Heap._uCapacity = 0;
    }
    *(_DWORD *)&v3->DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0> &= 0xE0000000;
    DirectUI::HFree(v3);
  }
  if ( v7 )
  {
    if ( (*(_DWORD *)v7 & 0x10000000) != 0 )
    {
      v17 = v7->_Heap._pData;
      if ( v17 )
      {
        DirectUI::HFree(v17);
        v7->_Heap._pData = 0LL;
      }
      v7->_Heap._uCapacity = 0;
    }
    *(_DWORD *)v7 &= 0xE0000000;
    DirectUI::HFree(v7);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trig);
}

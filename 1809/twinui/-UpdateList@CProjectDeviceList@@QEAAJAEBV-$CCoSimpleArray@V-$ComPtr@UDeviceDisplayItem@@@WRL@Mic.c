/*
 * XREFs of ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1804442F0
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x18043EA60 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180092290 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x180444230 (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1804442A4 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1804445EC (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x180444864 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
 */

__int64 __fastcall CProjectDeviceList::UpdateList(__int64 *a1, __int64 a2)
{
  void *v4; // rdx
  int TilesForRemoval; // esi
  DirectUI *v6; // rbx
  int v7; // eax
  DirectUI *v8; // rcx
  void *v9; // rdx
  DirectUI *v10; // rbx
  DirectUI *v11; // rdi
  __int64 v12; // r8
  int v13; // ecx
  __int64 v14; // r15
  char *v15; // rax
  int v16; // eax
  DirectUI *v17; // rcx
  void *v18; // rdx
  int v19; // eax
  DirectUI *v20; // rcx
  DirectUI *v22; // [rsp+30h] [rbp-10h] BYREF
  DirectUI *v23; // [rsp+38h] [rbp-8h] BYREF
  DirectUI *v24; // [rsp+88h] [rbp+48h] BYREF

  TilesForRemoval = CProjectDeviceList::_GetTilesForRemoval(a1, a2, &v22);
  if ( TilesForRemoval >= 0 )
  {
    v6 = v22;
    if ( (*(_DWORD *)v22 & 0xFFFFFFF) != 0 )
    {
      v24 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete((void **)&v24, (__int64)v22);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v24);
      v6 = v22;
    }
    v7 = *(_DWORD *)v6;
    if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
    {
      v8 = (DirectUI *)*((_QWORD *)v6 + 1);
      if ( v8 )
      {
        DirectUI::HFree(v8, v4);
        *((_QWORD *)v6 + 1) = 0LL;
        v7 = *(_DWORD *)v6;
      }
      *((_DWORD *)v6 + 4) = 0;
    }
    *(_DWORD *)v6 = v7 & 0xE0000000;
    DirectUI::HFree(v6, v4);
    TilesForRemoval = CProjectDeviceList::_GetTilesForAddition(a1, a2, &v24, &v23);
    if ( TilesForRemoval >= 0 )
    {
      v10 = v24;
      v11 = v23;
      if ( (*(_DWORD *)v24 & 0xFFFFFFF) != 0 )
      {
        v12 = *a1;
        v24 = 0LL;
        TilesForRemoval = DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(
                            (void **)&v24,
                            (__int64)v10,
                            v12,
                            (__int64)v23);
        if ( TilesForRemoval < 0 )
        {
          v13 = *(_DWORD *)v10;
          v14 = 0LL;
          if ( (*(_DWORD *)v10 & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v13 & 0x10000000) != 0 )
                v15 = (char *)*((_QWORD *)v10 + 1);
              else
                v15 = (char *)v10 + 8;
              DirectUI::Element::Destroy(*(DirectUI::Element **)&v15[8 * v14], 0);
              v13 = *(_DWORD *)v10;
              v14 = (unsigned int)(v14 + 1);
            }
            while ( (unsigned int)v14 < (*(_DWORD *)v10 & 0xFFFFFFFu) );
          }
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v24);
      }
      v16 = *(_DWORD *)v10;
      if ( (*(_DWORD *)v10 & 0x10000000) != 0 )
      {
        v17 = (DirectUI *)*((_QWORD *)v10 + 1);
        if ( v17 )
        {
          DirectUI::HFree(v17, v9);
          *((_QWORD *)v10 + 1) = 0LL;
          v16 = *(_DWORD *)v10;
        }
        *((_DWORD *)v10 + 4) = 0;
      }
      *(_DWORD *)v10 = v16 & 0xE0000000;
      DirectUI::HFree(v10, v9);
      v19 = *(_DWORD *)v11;
      if ( (*(_DWORD *)v11 & 0x10000000) != 0 )
      {
        v20 = (DirectUI *)*((_QWORD *)v11 + 1);
        if ( v20 )
        {
          DirectUI::HFree(v20, v18);
          *((_QWORD *)v11 + 1) = 0LL;
          v19 = *(_DWORD *)v11;
        }
        *((_DWORD *)v11 + 4) = 0;
      }
      *(_DWORD *)v11 = v19 & 0xE0000000;
      DirectUI::HFree(v11, v18);
    }
  }
  return (unsigned int)TilesForRemoval;
}

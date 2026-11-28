/*
 * XREFs of ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1802FCDB8
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802FCC34 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1803005D0 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800437AC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800F9780 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x1802FAEA4 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1802FB5A0 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802FBABC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x1802FBDC0 (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 */

void __fastcall SettingsController::s_DoContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  DirectUI *v3; // rdi
  int v5; // eax
  __int64 v6; // rcx
  DirectUI *v7; // rsi
  DirectUI *v8; // rcx
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // rcx
  struct DirectUI::Element *Parent; // rax
  int v14; // ebx
  void *v15; // rdx
  int v16; // eax
  DirectUI *v17; // rcx
  int v18; // eax
  DirectUI *v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-10h]
  void *v21; // [rsp+48h] [rbp-8h] BYREF
  DirectUI *v22; // [rsp+90h] [rbp+40h] BYREF
  DirectUI *v23; // [rsp+98h] [rbp+48h] BYREF

  v21 = 0LL;
  v23 = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  v5 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create((__int64)a1, 0, (DirectUI ***)&v23);
  v7 = v23;
  if ( v5 < 0 )
    goto LABEL_10;
  if ( (int)DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v6, 0, (DirectUI ***)&v22) < 0
    || (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
              (__int64)v7,
              *(_DWORD *)v7 & 0xFFFFFFF,
              &v23) < 0 )
  {
    v3 = v22;
LABEL_10:
    DirectUI::Element::SetLayoutPos(a2, 4);
    DirectUI::Element::SetLayoutPos(a1, -3);
    goto LABEL_11;
  }
  v3 = v22;
  v8 = v22;
  *(_QWORD *)v23 = a1;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
              (__int64)v8,
              *(_DWORD *)v8 & 0xFFFFFFF,
              &v22) < 0 )
    goto LABEL_10;
  v23 = 0LL;
  *(_QWORD *)v22 = a2;
  Extent = DirectUI::Element::GetExtent(a1, &v23);
  v10 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v10->cy);
  }
  SafeRelease<DirectUI::Value>(&v23);
  v11 = DirectUI::RelPixToPixel((DirectUI *)0x28);
  LOBYTE(v12) = 1;
  v20 = v11;
  ChangeCurrentAnimationScenario(v12, &unk_1804812C8);
  Parent = DirectUI::Element::GetParent(a1);
  v14 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v21,
          (__int64)v7,
          (__int64)v3,
          (__int64)Parent,
          v20,
          4,
          (__int64)&v22);
  ChangeCurrentAnimationScenario(0LL, &unk_1804812C8);
  if ( v14 < 0 )
    goto LABEL_10;
LABEL_11:
  if ( v3 )
  {
    v16 = *(_DWORD *)v3;
    if ( (*(_DWORD *)v3 & 0x10000000) != 0 )
    {
      v17 = (DirectUI *)*((_QWORD *)v3 + 1);
      if ( v17 )
      {
        DirectUI::HFree(v17, v15);
        *((_QWORD *)v3 + 1) = 0LL;
        v16 = *(_DWORD *)v3;
      }
      *((_DWORD *)v3 + 4) = 0;
    }
    *(_DWORD *)v3 = v16 & 0xE0000000;
    DirectUI::HFree(v3, v15);
  }
  if ( v7 )
  {
    v18 = *(_DWORD *)v7;
    if ( (*(_DWORD *)v7 & 0x10000000) != 0 )
    {
      v19 = (DirectUI *)*((_QWORD *)v7 + 1);
      if ( v19 )
      {
        DirectUI::HFree(v19, v15);
        *((_QWORD *)v7 + 1) = 0LL;
        v18 = *(_DWORD *)v7;
      }
      *((_DWORD *)v7 + 4) = 0;
    }
    *(_DWORD *)v7 = v18 & 0xE0000000;
    DirectUI::HFree(v7, v15);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v21);
}

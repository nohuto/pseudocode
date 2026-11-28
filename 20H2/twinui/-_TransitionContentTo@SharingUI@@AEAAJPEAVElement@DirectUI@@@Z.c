/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18037CD30
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18037BC1C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x18037C698 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z @ 0x180373C10 (-TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z.c)
 *     ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___ @ 0x180378118 (ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___.c)
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x18037D110 (-_UpdateAccName@SharingUI@@AEAAXXZ.c)
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, struct DirectUI::Element *a2)
{
  int v2; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  struct DirectUI::Element *v12; // rdx
  bool v13; // bl
  __int64 v14; // r8
  DirectUI::Element *v15; // rcx
  bool v17; // [rsp+30h] [rbp-48h]
  void *v18[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  if ( a2 != *((struct DirectUI::Element **)this + 74) )
  {
    v5 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v7 = Descendent;
    if ( *((_DWORD *)this + 152) )
    {
      ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b_((__int64)Descendent);
      *((_DWORD *)this + 152) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Share_TransitionContent_Stop,
          v8,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v18);
    }
    v2 = DirectUI::Element::Add(v7, a2);
    if ( v2 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(a2, -1);
      v2 = v11;
      if ( v11 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_TransitionContent_Start,
            v9,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v18);
        v12 = (struct DirectUI::Element *)*((_QWORD *)this + 74);
        if ( !v12
          || (v18[0] = 0LL,
              v13 = DirectUI::DuiPVLTrigger::TriggerCrossfade(v18, v12, a2, v10, 1, 1, v17, (unsigned int *)this + 152) >= 0,
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)v18),
              !v13) )
        {
          v2 = DirectUI::Element::SetVisible(a2, 1);
          if ( v2 >= 0 )
          {
            v15 = (DirectUI::Element *)*((_QWORD *)this + 74);
            if ( v15 )
            {
              DirectUI::Element::DestroyAll(v15, 0);
              *((_QWORD *)this + 74) = 0LL;
            }
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Share_TransitionContent_Stop,
              v14,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v18);
        }
        if ( v2 >= 0 )
        {
          *((_QWORD *)this + 74) = a2;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return (unsigned int)v2;
}

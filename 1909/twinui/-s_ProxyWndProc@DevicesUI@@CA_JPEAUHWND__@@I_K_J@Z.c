/*
 * XREFs of ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045AF20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011C768 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180390C1C (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x180456FC8 (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x180457954 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x180458154 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804585D0 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180458694 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x180458800 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x180458AA8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180458BE8 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x180458D18 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180458EE8 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045A600 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x18045ABA8 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x18045AD10 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x18045D164 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x18045D368 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045D8E4 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

LRESULT __fastcall DevicesUI::s_ProxyWndProc(HWND a1, UINT Msg, WPARAM a3, struct CPlayToCharmSessionState *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v11; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  UINT_PTR *v15; // r14
  DirectUI::SimpleTimer *v16; // rcx
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
  if ( Msg > 0x43F )
  {
    switch ( Msg )
    {
      case 0x440u:
        if ( *(_QWORD *)(WindowLongPtrW + 760) )
          DevicesUI::_HandleProjectConnectionStateChanged((DevicesUI *)WindowLongPtrW);
        return v8;
      case 0x441u:
        DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)WindowLongPtrW, a3);
        return v8;
      case 0x464u:
        if ( !a3 )
          return v8;
        CCollapsibleDeviceList::AddTile(
          *(CCollapsibleDeviceList **)(WindowLongPtrW + 448),
          (unsigned int)a4,
          (const unsigned __int16 *)(a3 + 16),
          *(const unsigned __int16 **)(a3 + 1056),
          (const unsigned __int16 *)(a3 + 536),
          1);
        break;
      case 0x465u:
        if ( !a3 )
          return v8;
        CCollapsibleDeviceList::RemoveTile(
          *(CCollapsibleDeviceList **)(WindowLongPtrW + 448),
          (const unsigned __int16 *)(a3 + 16));
        break;
      case 0x466u:
        if ( (int)CCollapsibleDeviceList::FindTile(
                    *(CCollapsibleDeviceList **)(WindowLongPtrW + 448),
                    (const unsigned __int16 *)a4,
                    &v17) >= 0 )
          DirectUI::Element::SetVisible(v17, a3 != 0);
        return v8;
      case 0x467u:
        (**(void (__fastcall ***)(__int64, _QWORD, _QWORD, _QWORD))(WindowLongPtrW + 440))(
          WindowLongPtrW + 440,
          0LL,
          (unsigned int)a3,
          (unsigned int)a4);
        return v8;
      case 0x468u:
        *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 8LL) = (_DWORD)a4;
        *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 4LL) = a3;
LABEL_31:
        DevicesUI::_SyncUIToState((DevicesUI *)WindowLongPtrW);
        return v8;
      case 0x469u:
        v16 = *(DirectUI::SimpleTimer **)(WindowLongPtrW + 744);
        if ( v16 )
          DirectUI::SimpleTimer::Stop(v16);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 232) + 328LL))(*(_QWORD *)(WindowLongPtrW + 232));
        return v8;
      default:
        return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
    }
    DeviceDisplayItem::Release((DeviceDisplayItem *)a3);
    return v8;
  }
  switch ( Msg )
  {
    case 0x43Fu:
      DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x113u:
      if ( a3 == *(_QWORD *)(WindowLongPtrW + 544) )
      {
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 544), a1);
        if ( !*(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) )
          *(_QWORD *)(WindowLongPtrW + 592) = SetTimer(
                                                a1,
                                                *(_QWORD *)(WindowLongPtrW + 608),
                                                *(_DWORD *)(WindowLongPtrW + 616),
                                                0LL);
      }
      else
      {
        v15 = (UINT_PTR *)(WindowLongPtrW + 640);
        if ( a3 == *(_QWORD *)(WindowLongPtrW + 592) )
        {
          TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 592), a1);
          SetVisibleWithFade(*(struct DirectUI::Element **)(WindowLongPtrW + 496));
          *(_BYTE *)(WindowLongPtrW + 465) = 1;
          *v15 = SetTimer(a1, *(_QWORD *)(WindowLongPtrW + 656), *(_DWORD *)(WindowLongPtrW + 664), 0LL);
          return v8;
        }
        if ( a3 != *v15 )
          return v8;
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 640), a1);
        *(_BYTE *)(WindowLongPtrW + 465) = 0;
      }
      goto LABEL_31;
    case 0x400u:
      if ( (unsigned int)WinSqmIsOptedIn(v9) )
      {
        DevicesUI::_WriteCharmActionSqm(WindowLongPtrW, 2u, v13, v14);
        *(_BYTE *)(WindowLongPtrW + 468) = 1;
      }
      DevicesUI::_LaunchMoSet((DevicesUI *)WindowLongPtrW);
      break;
    case 0x414u:
      DevicesUI::_InitPrinterList((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x428u:
      DevicesUI::_InitPlayToList((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x429u:
      if ( a4 )
        DevicesUI::_UpdatePlayState((CCollapsibleDeviceList **)WindowLongPtrW, a4, v11);
      break;
    default:
      switch ( Msg )
      {
        case 0x43Cu:
          DevicesUI::_InitProjectList((DevicesUI *)WindowLongPtrW);
          return v8;
        case 0x43Du:
          *(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) = 1;
          break;
        case 0x43Eu:
          break;
        default:
          return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
      }
      DevicesUI::_HandleProjectAvailableDevicesUpdated((DevicesUI *)WindowLongPtrW);
      return v8;
  }
  return v8;
}

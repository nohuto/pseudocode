/*
 * XREFs of ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x18043F088
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804413D0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x18043CD8C (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180440AB0 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x180443994 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementN.c)
 */

void __fastcall DevicesUI::_InitPrinterList(DevicesUI *this)
{
  signed int v2; // eax
  _DWORD *v3; // rdi
  int v4; // ebx
  struct IDeviceElementSource *v5; // rbx
  struct IUnknown *v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int *v9; // [rsp+30h] [rbp-18h]

  v2 = **((_BYTE **)this + 86) == 0 ? 0x80004005 : 0;
  if ( **((_BYTE **)this + 86) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_PrintTargetsEnum_Start, 0LL);
    v3 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      v4 = *(_DWORD *)(*((_QWORD *)this + 86) + 16LL);
      CCollapsibleDeviceList::CCollapsibleDeviceList((__int64)v3, 9527, 1);
      v3[146] = 1;
      v3[14] = v4;
    }
    else
    {
      v3 = 0LL;
    }
    *((_QWORD *)this + 56) = v3;
    if ( v3 )
    {
      v5 = (struct IDeviceElementSource *)*((_QWORD *)this + 90);
      v6 = (struct IUnknown *)*((_QWORD *)this + 89);
      v7 = StrToID(L"eDeviceList");
      Descendent = DirectUI::Element::FindDescendent(this, v7);
      v2 = CCollapsibleDeviceList::Initialize(
             *((CCollapsibleDeviceList **)this + 56),
             Descendent,
             v6,
             (DevicesUI *)((char *)this + 440),
             *((_BYTE *)this + 736),
             v5,
             v9);
    }
    else
    {
      v2 = -2147024882;
    }
  }
  if ( v2 < 0 )
  {
    *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
}

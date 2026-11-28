/*
 * XREFs of ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x18043F1C4
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804413D0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x18043EA60 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x180440AB0 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1804438B8 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 */

void __fastcall DevicesUI::_InitProjectList(DevicesUI *this)
{
  CCollapsibleDeviceList *v2; // rax
  CCollapsibleDeviceList *v3; // rdi
  signed int v4; // eax
  struct IUnknown *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax

  v2 = (CCollapsibleDeviceList *)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_DWORD *)v2 + 4) = 9530;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_BYTE *)v2 + 608) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 56) = v3;
  v4 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v5 = (struct IUnknown *)*((_QWORD *)this + 89);
    v6 = StrToID(L"eDeviceList");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v4 = CCollapsibleDeviceList::Initialize(v3, Descendent, v5);
  }
  if ( v4 < 0
    || (v8 = StrToID(L"eErrorPlaceHolder"),
        v9 = DirectUI::Element::FindDescendent(this, v8),
        (int)DirectUI::Element::SetLayoutPos(v9, -3) < 0)
    || (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 56LL))(*((_QWORD *)this + 94)) < 0 )
  {
    *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
  else
  {
    DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 64LL))(*((_QWORD *)this + 94)) )
    {
      *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
      DevicesUI::_HandleProjectAvailableDevicesUpdated(this);
    }
  }
}

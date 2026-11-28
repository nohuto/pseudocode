/*
 * XREFs of ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180426484
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180428010 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18042794C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x18042A068 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementN.c)
 */

void __fastcall DevicesUI::_InitPrinterList(DevicesUI *this)
{
  char *v2; // rax
  _DWORD *v3; // rdi
  int v4; // ebx
  struct IDeviceElementSource *v5; // rbx
  struct IUnknown *v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  int v9; // eax
  unsigned int *v10; // [rsp+30h] [rbp-18h]

  if ( !**((_BYTE **)this + 86) )
    goto LABEL_11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PrintTargetsEnum_Start, 0LL);
  v2 = (char *)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 86) + 16LL);
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_DWORD *)v2 + 4) = 9527;
    v2[608] = 0;
    *(_OWORD *)(v2 + 584) = 0LL;
    *((_QWORD *)v2 + 75) = 0LL;
    memset_0(v2 + 60, 0, 0x208uLL);
    v3[12] = 1;
    v3[13] = 1;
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
    v5 = (struct IDeviceElementSource *)*((_QWORD *)this + 89);
    v6 = (struct IUnknown *)*((_QWORD *)this + 88);
    v7 = StrToID(L"eDeviceList");
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    v9 = CCollapsibleDeviceList::Initialize(
           *((CCollapsibleDeviceList **)this + 56),
           Descendent,
           v6,
           (DevicesUI *)((char *)this + 440),
           *((_BYTE *)this + 728),
           v5,
           v10);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 < 0 )
  {
LABEL_11:
    *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
}

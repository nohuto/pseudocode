/*
 * XREFs of ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x180458AA8
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045AF20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180456714 (--$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToCharmSessio.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x18045685C (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045A600 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x18045D06C (-AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x18045D404 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 */

void __fastcall DevicesUI::_InitPlayToList(DevicesUI *this)
{
  _BYTE *v2; // rcx
  void *v3; // rax
  void *v4; // rbx
  struct IUnknown *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = (_BYTE *)*((_QWORD *)this + 86);
  if ( !*v2 || (int)AgileGitPtr::CopyLocal<IPlayToCharmSession>((Microsoft::WRL::AgileRef *)(v2 + 32), &v8) < 0 )
    goto LABEL_11;
  v3 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
    CCollapsibleDeviceList::CCollapsibleDeviceList((__int64)v3, 9528, 3);
  else
    v4 = 0LL;
  *((_QWORD *)this + 56) = v4;
  if ( v4
    && (v5 = (struct IUnknown *)*((_QWORD *)this + 89),
        v6 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent(this, v6),
        (int)CCollapsibleDeviceList::Initialize(*((CCollapsibleDeviceList **)this + 56), Descendent, v5) >= 0)
    && (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
         v8,
         *(_QWORD *)(*((_QWORD *)this + 86) + 24LL),
         *((_QWORD *)this + 90)) >= 0 )
  {
    CPlaytoDeviceList::AddLocalDevice(*((CPlaytoDeviceList **)this + 56));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_PlayTargetsEnum_Start, 0LL);
  }
  else
  {
LABEL_11:
    *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}

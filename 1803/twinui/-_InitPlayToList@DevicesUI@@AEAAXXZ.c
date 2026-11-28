/*
 * XREFs of ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1803F32CC
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803F54F0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803F11C0 (--$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToCharmSessio.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x1803F12DC (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803F4C40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x1803F73AC (-AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1803F7708 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 */

void __fastcall DevicesUI::_InitPlayToList(DevicesUI *this)
{
  _BYTE *v2; // rcx
  signed int v3; // eax
  void *v4; // rax
  void *v5; // rbx
  int v6; // eax
  struct IUnknown *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = 0LL;
  v2 = (_BYTE *)*((_QWORD *)this + 85);
  v3 = *v2 == 0 ? 0x80004005 : 0;
  if ( *v2 )
    v3 = AgileGitPtr::CopyLocal<IPlayToCharmSession>((AgileGitPtr *)(v2 + 32), &v10);
  if ( v3 < 0 )
    goto LABEL_14;
  v4 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
    CCollapsibleDeviceList::CCollapsibleDeviceList((__int64)v4, 9528, 3);
  else
    v5 = 0LL;
  *((_QWORD *)this + 55) = v5;
  if ( v5 )
  {
    v7 = (struct IUnknown *)*((_QWORD *)this + 88);
    v8 = StrToID(L"eDeviceList");
    Descendent = DirectUI::Element::FindDescendent(this, v8);
    v6 = CCollapsibleDeviceList::Initialize(*((CCollapsibleDeviceList **)this + 55), Descendent, v7);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v6 < 0
    || (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
         v10,
         *(_QWORD *)(*((_QWORD *)this + 85) + 24LL),
         *((_QWORD *)this + 89)) < 0 )
  {
LABEL_14:
    *(_BYTE *)(*((_QWORD *)this + 85) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
  else
  {
    CPlaytoDeviceList::AddLocalDevice(*((CPlaytoDeviceList **)this + 55));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_PlayTargetsEnum_Start, 0);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
}

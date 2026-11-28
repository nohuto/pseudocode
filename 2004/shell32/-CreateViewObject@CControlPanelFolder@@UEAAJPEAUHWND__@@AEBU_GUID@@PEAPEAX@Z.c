/*
 * XREFs of ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B7050
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180035730 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateDefaultContextMenu @ 0x18004B610 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800BF3A0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z @ 0x1803B6C9C (--0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::CreateViewObject(__int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  CControlPanelViewCallback *v10; // rax
  __int64 v11; // rax
  __int64 v13; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CControlPanelViewCallback *v16; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  v8 = 0LL;
  if ( v7 )
  {
    v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v11 )
    {
      v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
        v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
      if ( v13 )
      {
        *a4 = 0LL;
        return (unsigned int)-2147467262;
      }
      return (unsigned int)CreateCommonFrame(this, 4 - (unsigned int)(*(_DWORD *)(this + 88) != 0), (__int64)a3, a4);
    }
    else
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return (unsigned int)-2147023673;
  }
  else
  {
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v10 = (CControlPanelViewCallback *)operator new(0x58uLL);
    v16 = v10;
    if ( v10 )
      v8 = (IShellFolderViewCB *)CControlPanelViewCallback::CControlPanelViewCallback(
                                   v10,
                                   (const struct _ITEMIDLIST_ABSOLUTE **)(this - 32));
    pcsfv.psfvcb = v8;
    (***(void (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 8))(
      *(_QWORD *)(this - 8),
      &GUID_000214e6_0000_0000_c000_000000000046,
      &pcsfv.pshf);
    v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.psfvcb);
  }
  return v9;
}

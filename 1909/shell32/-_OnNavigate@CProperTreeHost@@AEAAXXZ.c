/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800BFCE4
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800BFF30 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803F7F30 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BEA6C (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800BFAA0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800BFE3C (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BFED4 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x1801001C4 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_OnNavigate(IUnknown **this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  CProperTreeHost *v4; // rcx
  bool v5; // al
  IUnknown *v6; // rcx
  bool v7; // zf
  struct IUnknownVtbl *lpVtbl; // rax
  ULONG (__stdcall *Release)(IUnknown *); // rax
  __int64 v10; // r8
  struct IShellItem *v11; // rdx
  struct IShellItem *v12; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-18h] BYREF
  char v14[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( this[52] && DirectUI::Element::GetLayoutPos((DirectUI::Element *)this) != -3 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v12) < 0 )
      goto LABEL_7;
    Microsoft::WRL::ComPtr<IItem>::operator=(this + 71, &v12);
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, char *))v12->lpVtbl->GetAttributes)(
           v12,
           0x20000000LL,
           v14) )
    {
      goto LABEL_7;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v13);
    if ( (int)CProperTreeHost::_GetSelectedItem((CProperTreeHost *)this, &v13) >= 0 )
    {
      v3 = ShouldNavPaneExpandToCurrentFolder();
      v5 = CProperTreeHost::_AreItemsEquivalent(v4, v12, v13, v3 == 0);
      v6 = this[52];
      v7 = !v5;
      lpVtbl = v6->lpVtbl;
      if ( v7 )
      {
        Release = lpVtbl[3].Release;
        v10 = 1LL;
        if ( !v3 )
          v10 = 16LL;
        if ( ((int (__fastcall *)(IUnknown *, struct IShellItem *, __int64, _QWORD))Release)(
               v6,
               v12,
               v10,
               (unsigned int)v10) < 0 )
          goto LABEL_6;
        v6 = this[52];
        v11 = v12;
        lpVtbl = v6->lpVtbl;
      }
      else
      {
        v11 = v13;
      }
      ((void (__fastcall *)(IUnknown *, struct IShellItem *))lpVtbl[5].AddRef)(v6, v11);
    }
LABEL_6:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v13);
LABEL_7:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
  }
}

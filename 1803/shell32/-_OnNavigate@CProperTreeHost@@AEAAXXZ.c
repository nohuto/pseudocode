/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18006F44C
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18006F000 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18038B0C0 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F244 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18006F598 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180098640 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18009DA00 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x1800DE348 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  __int64 v9; // r8
  ULONG (__stdcall *Release)(IUnknown *); // rax
  struct IShellItem *v11; // rdx
  struct IShellItem *v12; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-18h] BYREF
  char v14[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( this[51] && DirectUI::Element::GetLayoutPos((DirectUI::Element *)this) != -3 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v12) < 0 )
      goto LABEL_7;
    Microsoft::WRL::ComPtr<IShellItem>::operator=(this + 70, &v12);
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, char *))v12->lpVtbl->GetAttributes)(
           v12,
           0x20000000LL,
           v14) )
    {
      goto LABEL_7;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
    if ( (int)CProperTreeHost::_GetSelectedItem((CProperTreeHost *)this, &v13) >= 0 )
    {
      v3 = ShouldNavPaneExpandToCurrentFolder();
      v5 = CProperTreeHost::_AreItemsEquivalent(v4, v12, v13, v3 == 0);
      v6 = this[51];
      v7 = !v5;
      lpVtbl = v6->lpVtbl;
      if ( v7 )
      {
        v9 = 1LL;
        Release = lpVtbl[3].Release;
        if ( !v3 )
          v9 = 16LL;
        if ( ((int (__fastcall *)(IUnknown *, struct IShellItem *, __int64, _QWORD))Release)(
               v6,
               v12,
               v9,
               (unsigned int)v9) < 0 )
          goto LABEL_6;
        v6 = this[51];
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
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
LABEL_7:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
  }
}

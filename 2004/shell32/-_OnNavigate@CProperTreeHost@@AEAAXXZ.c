/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800885DC
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180088590 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18041C310 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18008873C (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800887E4 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180088834 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x180088E00 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18010CA04 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProperTreeHost::_OnNavigate(__int64 **this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  CProperTreeHost *v4; // rcx
  bool v5; // al
  __int64 *v6; // rcx
  bool v7; // zf
  __int64 v8; // rax
  int (__fastcall *v9)(__int64 *, struct IShellItem *, __int64, _QWORD); // rax
  __int64 v10; // r8
  struct IShellItem *v11; // rdx
  struct IShellItem *v12; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( this[52] && DirectUI::Element::GetLayoutPos((DirectUI::Element *)this) != -3 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
    if ( (int)CProperTreeHost::_GetViewItem((CProperTreeHost *)this, v2, (void **)&v12) < 0 )
      goto LABEL_7;
    Microsoft::WRL::ComPtr<IItem>::operator=(this + 71, &v12);
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v12->lpVtbl->GetAttributes)(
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
      v6 = this[52];
      v7 = !v5;
      v8 = *v6;
      if ( v7 )
      {
        v9 = *(int (__fastcall **)(__int64 *, struct IShellItem *, __int64, _QWORD))(v8 + 88);
        v10 = 1LL;
        if ( !v3 )
          v10 = 16LL;
        if ( v9(v6, v12, v10, (unsigned int)v10) < 0 )
          goto LABEL_6;
        v6 = this[52];
        v8 = *v6;
        v11 = v12;
      }
      else
      {
        v11 = v13;
      }
      (*(void (__fastcall **)(__int64 *, struct IShellItem *))(v8 + 128))(v6, v11);
    }
LABEL_6:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v13);
LABEL_7:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v12);
  }
}

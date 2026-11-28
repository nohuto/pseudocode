/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800A2F7C
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800A2F30 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803F8910 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000D728 (--4-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x180094330 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1800A30D4 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A356C (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x180109C20 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  CProperTreeHost *v4; // rcx
  bool v5; // al
  __int64 *v6; // rcx
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // r8
  int (__fastcall *v10)(__int64 *, struct IShellItem *, __int64, _QWORD); // rax
  struct IShellItem *v11; // rdx
  struct IShellItem *v12; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 52) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v12) < 0 )
      goto LABEL_7;
    Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>::operator=((__int64 *)this + 71, (__int64 *)&v12);
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v12->lpVtbl->GetAttributes)(
           v12,
           0x20000000LL,
           v14) )
    {
      goto LABEL_7;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    if ( (int)CProperTreeHost::_GetSelectedItem(this, &v13) >= 0 )
    {
      v3 = ShouldNavPaneExpandToCurrentFolder();
      v5 = CProperTreeHost::_AreItemsEquivalent(v4, v12, v13, v3 == 0);
      v6 = (__int64 *)*((_QWORD *)this + 52);
      v7 = !v5;
      v8 = *v6;
      if ( v7 )
      {
        v9 = 1LL;
        v10 = *(int (__fastcall **)(__int64 *, struct IShellItem *, __int64, _QWORD))(v8 + 88);
        if ( !v3 )
          v9 = 16LL;
        if ( v10(v6, v12, v9, (unsigned int)v9) < 0 )
          goto LABEL_6;
        v6 = (__int64 *)*((_QWORD *)this + 52);
        v11 = v12;
        v8 = *v6;
      }
      else
      {
        v11 = v13;
      }
      (*(void (__fastcall **)(__int64 *, struct IShellItem *))(v8 + 128))(v6, v11);
    }
LABEL_6:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
LABEL_7:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  }
}

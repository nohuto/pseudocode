/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICoreWindowFactory@Core@UI@Windows@@@Z @ 0x1801175E8
 * Callers:
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180118BC4 (-_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArg.c)
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180119630 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x1804211DC (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(
        Windows::UI::Core::ICoreWindowFactory **result)
{
  CImmersiveWindowFactory *v2; // rax
  unsigned int v3; // edi
  CMessageNotificationHolder *v4; // rax
  CImmersiveWindowFactory *ptr; // rbx
  Microsoft::WRL::ComPtr<CImmersiveWindowFactory> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CImmersiveWindowFactory *)operator new(0xC0uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v4);
    ptr = object.ptr_;
    v3 = object.ptr_->QueryInterface(object.ptr_, &GUID_cd292360_2763_4085_8a9f_74b224a29175, (void **)result);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

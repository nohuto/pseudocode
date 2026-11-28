/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@AEA_N@Z @ 0x1803CCF54
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803D12C4 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSoftLandingUiaSearch@@QEAA@XZ @ 0x1803CD4D4 (--0CSoftLandingUiaSearch@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(
        ISoftLandingUiaSearch **result,
        bool *<args_0>)
{
  CSoftLandingUiaSearch *v4; // rax
  unsigned int v5; // edi
  CMessageNotificationHolder *v6; // rax
  bool v7; // al
  CSoftLandingUiaSearch *ptr; // rbx
  CSoftLandingUiaSearch *v9; // rcx
  Microsoft::WRL::ComPtr<CSoftLandingUiaSearch> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CSoftLandingUiaSearch *)operator new(0x18uLL, &std::nothrow);
  if ( v4 )
  {
    CSoftLandingUiaSearch::CSoftLandingUiaSearch(v4);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v6);
    v7 = *<args_0>;
    ptr = object.ptr_;
    v9 = object.ptr_;
    object.ptr_->useRawUiaTreeWalker = v7;
    v5 = v9->QueryInterface(v9, &GUID_755a5a0a_8a74_4c3b_a528_900007f21d80, (void **)result);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

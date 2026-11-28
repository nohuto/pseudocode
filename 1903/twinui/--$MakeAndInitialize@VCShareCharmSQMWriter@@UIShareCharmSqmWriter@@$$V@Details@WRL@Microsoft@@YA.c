/*
 * XREFs of ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x180388324
 * Callers:
 *     ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z @ 0x180389EF0 (-Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x1803886A8 (--0CShareCharmSQMWriter@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CShareCharmSQMWriter,IShareCharmSqmWriter,>(
        IShareCharmSqmWriter **result)
{
  CShareCharmSQMWriter *v2; // rax
  unsigned int v3; // edi
  CMessageNotificationHolder *v4; // rax
  CShareCharmSQMWriter *ptr; // rbx
  Microsoft::WRL::ComPtr<CShareCharmSQMWriter> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CShareCharmSQMWriter *)operator new(0x188uLL, &std::nothrow);
  if ( v2 )
  {
    CShareCharmSQMWriter::CShareCharmSQMWriter(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CMessageNotificationHolder> *)&object,
      v4);
    ptr = object.ptr_;
    v3 = object.ptr_->QueryInterface(object.ptr_, &GUID_ea3b6292_b74f_4bf2_99d0_2e15994e40f7, (void **)result);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}

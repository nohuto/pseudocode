/*
 * XREFs of ??$MakeAndInitialize@VPenEventsAdapter@@V1@AEAPEAUIClickNote@@@Details@WRL@Microsoft@@YAJPEAPEAVPenEventsAdapter@@AEAPEAUIClickNote@@@Z @ 0x1800BF978
 * Callers:
 *     ?CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z @ 0x1800BFDF0 (-CreatePenEventsAdapter@@YAJPEAUIClickNote@@PEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18005FAE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ?RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z @ 0x1800C0170 (-RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenEventsAdapter,PenEventsAdapter,IClickNote * &>(
        PenEventsAdapter **result,
        IClickNote **<args_0>)
{
  char *v4; // rax
  PenEventsAdapter *v5; // rbx
  int v6; // edi
  Microsoft::WRL::Details::MakeAllocator<PenEventsAdapter> allocator; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<PenEventsAdapter> object; // [rsp+50h] [rbp+18h] BYREF

  *result = 0LL;
  v4 = (char *)operator new(0x38uLL, &std::nothrow);
  v5 = (PenEventsAdapter *)v4;
  allocator.buffer_ = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown> *)v4);
    v5->__vftable = (PenEventsAdapter_vtbl *)PenEventsAdapter::`vftable';
    v5->_spPenButtonListener.ptr_ = 0LL;
    v5->_clickNoteParentWeak = 0LL;
    object.ptr_ = v5;
    allocator.buffer_ = 0LL;
    v6 = PenEventsAdapter::RuntimeClassInitialize(v5, *<args_0>);
    if ( v6 >= 0 )
    {
      if ( v5 )
        v5->AddRef(v5);
      *result = v5;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&object);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&allocator);
  return (unsigned int)v6;
}

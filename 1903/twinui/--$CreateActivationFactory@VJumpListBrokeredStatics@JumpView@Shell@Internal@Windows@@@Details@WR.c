/*
 * XREFs of ??$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800347C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18003488C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@.c)
 *     ??0JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@QEAA@XZ @ 0x1800348C0 (--0JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180047CF0 (-Release@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Win.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180049250 (-AddRef@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Wind.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *v6; // rbx
  char *v9; // rax
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v10; // rax
  bool *v11; // r9
  int CanCastTo; // edi
  unsigned int v13; // eax
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v15; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics> activationFactory; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v9 = (char *)operator new(0x40uLL, &std::nothrow);
  v15.buffer_ = v9;
  if ( v9 )
  {
    Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::JumpListBrokeredStatics((Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)v9);
    v6 = (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)v10;
    if ( v10 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v10);
    activationFactory.ptr_ = v6;
    if ( v6 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v6);
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  v6,
                  riid,
                  (void **)ppFactory,
                  v11);
    if ( CanCastTo >= 0 )
    {
      v13 = *flags;
      if ( (*flags & 4) == 0 )
      {
        _InterlockedIncrement(&v6->refcount_);
        v13 = *flags;
      }
      v6->flags_ = v13;
      v6->entry_ = entry;
      v6 = 0LL;
      CanCastTo = 0;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v15);
    CanCastTo = -2147024882;
  }
  if ( v6 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v6);
  return (unsigned int)CanCastTo;
}

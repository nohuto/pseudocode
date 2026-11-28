/*
 * XREFs of ??$CreateActivationFactory@VJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18000A0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180008BD0 (-Release@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Win.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180009480 (-AddRef@-$ActivationFactory@U-$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Wind.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UIJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@$$V@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18000A1C8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@.c)
 *     ??0JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@QEAA@XZ @ 0x18000A1FC (--0JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800A638C (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Windows::Internal::Shell::JumpView::JumpListBrokeredStatics>(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbx
  Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *v9; // rax
  volatile int *v10; // rdx
  int CanCastTo; // edi
  __int64 v12; // rax
  volatile int *v13; // rdx
  int v14; // eax
  Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *v16; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v9 = (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)operator new(
                                                                        0x40uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v16 = v9;
  if ( v9 )
  {
    v12 = Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::JumpListBrokeredStatics(v9);
    v6 = v12;
    if ( v12 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        v12,
        v13);
    if ( v6 )
      Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v6,
        v13);
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  v6,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
    {
      v14 = *a1;
      if ( (*a1 & 4) == 0 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 36), v10);
        v14 = *a1;
      }
      *(_DWORD *)(v6 + 56) = v14;
      *(_QWORD *)(v6 + 48) = a2;
      v6 = 0LL;
      CanCastTo = 0;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v16);
    CanCastTo = -2147024882;
  }
  if ( v6 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
      v6,
      v10);
  return (unsigned int)CanCastTo;
}

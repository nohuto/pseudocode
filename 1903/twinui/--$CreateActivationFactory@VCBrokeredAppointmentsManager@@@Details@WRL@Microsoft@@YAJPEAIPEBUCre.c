/*
 * XREFs of ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18013CB30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??0CBrokeredAppointmentsManager@@QEAA@XZ @ 0x18013EF4C (--0CBrokeredAppointmentsManager@@QEAA@XZ.c)
 *     ?AddRef@?$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801407B0 (-AddRef@-$ActivationFactory@UIBackgroundExecutionManagerStatics@Background@ApplicationModel@Wind.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180141160 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_180141160.c)
 *     ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801442B0 (-Release@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Window.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<CBrokeredAppointmentsManager>(
        unsigned int *flags,
        const Microsoft::WRL::Details::CreatorMap *entry,
        const _GUID *riid,
        IUnknown **ppFactory)
{
  CBrokeredAppointmentsManager *v6; // rbx
  char *v9; // rax
  int CanCastTo; // edi
  Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v11; // rax
  bool *v12; // r9
  unsigned int v13; // eax
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v15; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CBrokeredAppointmentsManager> activationFactory; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v9 = (char *)operator new(0x30uLL, &std::nothrow);
  v15.buffer_ = v9;
  if ( v9 )
  {
    CBrokeredAppointmentsManager::CBrokeredAppointmentsManager((CBrokeredAppointmentsManager *)v9);
    v6 = (CBrokeredAppointmentsManager *)v11;
    if ( v11 )
      Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v11);
    activationFactory.ptr_ = v6;
    if ( v6 )
      Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)v6);
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Windows::ApplicationModel::Appointments::IAppointmentManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  v6,
                  riid,
                  (void **)ppFactory,
                  v12);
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
    Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)v6);
  return (unsigned int)CanCastTo;
}

/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x18009B790
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180072640 (-GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x18009B890 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802D1B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802D1B10.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  __int64 v2; // rbx
  CLockScreenCallBroker *v3; // rax
  __int64 v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges> *v5; // rcx
  unsigned int v6; // ebx
  CWRLObjectWithSite *v7; // rcx
  __int64 (__fastcall *v8)(CWRLObjectWithSite *, const _GUID *, void **); // rax
  int Site; // eax
  Microsoft::WRL::ComPtr<IUnknown> spunkSite; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = (CLockScreenCallBroker *)operator new(0x168uLL, &std::nothrow);
  if ( v3 )
  {
    CLockScreenCallBroker::CLockScreenCallBroker(v3);
    v2 = v4;
  }
  v5 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges> **)&this->gap50;
  *(_QWORD *)&this->gap50 = v2;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(v5);
  v6 = *(_QWORD *)&this->gap50 == 0LL ? 0x8007000E : 0;
  if ( *(_QWORD *)&this->gap50 )
  {
    spunkSite.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkSite);
    v7 = (CLockScreenCallBrokerFactory *)((char *)this - 24);
    v8 = *(__int64 (__fastcall **)(CWRLObjectWithSite *, const _GUID *, void **))(*(_QWORD *)&this[-1].gap60 + 32LL);
    if ( v8 == CWRLObjectWithSite::GetSite )
      Site = CWRLObjectWithSite::GetSite(v7, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spunkSite.ptr_);
    else
      Site = v8(v7, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spunkSite.ptr_);
    v6 = Site;
    if ( Site >= 0 )
      Microsoft::WRL::ComPtr<IUnknown>::operator=(
        (Microsoft::WRL::ComPtr<IUnknown> *)(*(_QWORD *)&this->gap50 + 16LL),
        (CPenWorkspaceExperienceManager *)spunkSite.ptr_);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spunkSite);
  }
  return v6;
}

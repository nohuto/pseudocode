/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x180239720
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x180238E70 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180239880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180239880.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  CLockScreenCallBroker *v2; // rax
  CLockScreenCallBroker *v3; // rdx
  __int64 v4; // rcx
  signed int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CLockScreenCallBroker *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CLockScreenCallBroker::CLockScreenCallBroker(v2);
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v3;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(v4);
    v3 = (CLockScreenCallBroker *)*((_QWORD *)this + 10);
  }
  v5 = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
    v5 = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 3) + 32LL))(
           (char *)this - 24,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v7);
    if ( v5 >= 0 )
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(*((_QWORD *)this + 10) + 16LL), v7);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7);
  }
  return (unsigned int)v5;
}

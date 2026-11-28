/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x180086640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023280 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x1800553CC (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802C3360 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802C3360.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  CLockScreenCallBroker *v2; // rax
  CLockScreenCallBroker *v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CLockScreenCallBroker *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = CLockScreenCallBroker::CLockScreenCallBroker(v2);
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v3;
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release();
    v3 = (CLockScreenCallBroker *)*((_QWORD *)this + 10);
  }
  if ( v3 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    v5 = (*(__int64 (__fastcall **)(char *, GUID *, __int64 *))(*((_QWORD *)this - 3) + 32LL))(
           (char *)this - 24,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v7);
    if ( v5 >= 0 )
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(*((_QWORD *)this + 10) + 16LL), v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}

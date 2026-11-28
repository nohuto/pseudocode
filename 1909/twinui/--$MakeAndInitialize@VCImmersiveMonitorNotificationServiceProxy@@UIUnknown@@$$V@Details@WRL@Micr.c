/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorNotificationServiceProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180061504
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180061490 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Micros.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x180062438 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorNotificationServiceProxy,IUnknown,>(
        _QWORD *a1)
{
  CImmersiveMonitorNotificationServiceProxy *v2; // rax
  CImmersiveMonitorNotificationServiceProxy *v3; // rbx
  int v4; // edi
  __int128 v6; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]

  *a1 = 0LL;
  v2 = (CImmersiveMonitorNotificationServiceProxy *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy(v2);
    v6 = *(_OWORD *)&SID_IImmersiveMonitorServiceProxy.Revision;
    v7 = 0LL;
    v8 = 0LL;
    v4 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveMonitorNotificationServiceProxy *)((char *)v3 + 72),
           (__int64)&v6,
           1uLL);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CImmersiveMonitorNotificationServiceProxy *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CImmersiveMonitorNotificationServiceProxy *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}

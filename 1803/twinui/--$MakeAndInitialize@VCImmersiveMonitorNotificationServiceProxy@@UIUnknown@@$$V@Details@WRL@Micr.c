/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveMonitorNotificationServiceProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180251F14
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180252800 (-CreateInstance@-$SimpleClassFactory@VCImmersiveMonitorNotificationServiceProxy@@$0A@@WRL@Micros.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ @ 0x180252234 (--0CImmersiveMonitorNotificationServiceProxy@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveMonitorNotificationServiceProxy,IUnknown,>(
        _QWORD *a1)
{
  CImmersiveMonitorNotificationServiceProxy *v2; // rax
  int v3; // edi
  CImmersiveMonitorNotificationServiceProxy *v4; // rbx
  __int128 v6; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]

  *a1 = 0LL;
  v2 = (CImmersiveMonitorNotificationServiceProxy *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy(v2);
    v6 = *(_OWORD *)&SID_IImmersiveMonitorServiceProxy.Revision;
    v7 = 0LL;
    v8 = 0LL;
    v3 = CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveMonitorNotificationServiceProxy *)((char *)v4 + 72),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&v6,
           1LL);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(CImmersiveMonitorNotificationServiceProxy *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(CImmersiveMonitorNotificationServiceProxy *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}

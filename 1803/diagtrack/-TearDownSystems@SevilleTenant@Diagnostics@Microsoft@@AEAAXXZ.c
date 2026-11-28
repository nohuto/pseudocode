/*
 * XREFs of ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180181BA4
 * Callers:
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x180180FD0 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180181680 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::TearDownSystems(Microsoft::Diagnostics::SevilleTenant *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 56LL))(this);
  v3 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(v2);
}

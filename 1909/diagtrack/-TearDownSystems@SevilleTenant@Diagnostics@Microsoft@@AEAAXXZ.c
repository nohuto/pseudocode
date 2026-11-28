/*
 * XREFs of ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1064
 * Callers:
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E0430 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E0AA0 (-Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??R?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@Microsoft@@@Z @ 0x1800542AC (--R-$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@QEBAXPEAVIEventStore@Diagnostics@M.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleTenant::TearDownSystems(Microsoft::Diagnostics::SevilleTenant *this)
{
  __int64 v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rdx

  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 64LL))(this);
  *((_BYTE *)this + 88) = 0;
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  if ( v3 )
    std::default_delete<Microsoft::Diagnostics::IEventStore>::operator()(v2, v3);
}

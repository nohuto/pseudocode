/*
 * XREFs of ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D6148
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D4980 (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$07@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180004340 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1801C21FC (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ?ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x1801D5B70 (-ReadFromRegistry@Tenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D634C (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D65BC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1801D6960 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@_N@Z @ 0x1801F47E8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::SevilleTenant *__fastcall Microsoft::Diagnostics::SevilleTenant::SevilleTenant(
        Microsoft::Diagnostics::SevilleTenant *this)
{
  unsigned int *v3[2]; // [rsp+20h] [rbp-60h] BYREF
  int v4; // [rsp+30h] [rbp-50h] BYREF
  __int64 v5; // [rsp+38h] [rbp-48h]
  Microsoft::Diagnostics::SevilleTenant *v6; // [rsp+40h] [rbp-40h]
  __int128 v7; // [rsp+50h] [rbp-30h]
  _DWORD v8[3]; // [rsp+60h] [rbp-20h] BYREF
  char v9; // [rsp+6Ch] [rbp-14h] BYREF

  v5 = -2LL;
  v6 = this;
  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::SevilleTenant::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 120), 258);
  *((_BYTE *)this + 200) = 0;
  v8[0] = 0;
  v8[1] = 1;
  v8[2] = 3;
  v3[0] = v8;
  v3[1] = (unsigned int *)&v9;
  v7 = *(_OWORD *)&Microsoft::Diagnostics::SevilleTenant::k_heartBeatName;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(&v4, v3);
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 208));
  v3[0] = (unsigned int *)((char *)this + 640);
  v3[0] = (unsigned int *)operator new(0xA0uLL);
  *((_QWORD *)this + 80) = Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer((void **)v3[0], 0LL);
  *((_QWORD *)this + 81) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 656), 258);
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_BYTE *)this + 752) = 0;
  if ( Microsoft::Diagnostics::Tenant::ReadFromRegistry(this) )
    Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  else
    Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState(this, 0LL);
  return this;
}

/*
 * XREFs of ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100468
 * Callers:
 *     ??$make_shared@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FE888 (--$make_shared@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  _OWORD *v2; // rdi
  BOOL v3; // eax
  unsigned int ACLineStatus; // edx
  _WORD *v5; // rax
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v8[74]; // [rsp+48h] [rbp-9h] BYREF
  _WORD v9[3]; // [rsp+92h] [rbp+41h] BYREF

  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (_OWORD *)((char *)this + 24);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 2) = 17;
  v3 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = SystemPowerStatus.ACLineStatus;
  if ( !v3 )
    ACLineStatus = 127;
  v5 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v9, ACLineStatus);
  std::wstring::wstring((__int64)v8, v5, v9);
  std::wstring::operator=(v2, (__int64)v8);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return this;
}

/*
 * XREFs of std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x18004B004
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x18004B0B4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x18004A99C (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_cefff0f366.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012F6C0 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134700 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

void __fastcall std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___(
        __int64 a1,
        __int64 a2)
{
  _BYTE v4[128]; // [rsp+30h] [rbp-A8h] BYREF

  CHX_MTF_DS::UDPEntry::UDPEntry(v4, a2 - 120);
  CHX_MTF_DS::UDPEntry::operator=(a2 - 120, a1);
  std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___(
    a1,
    0LL,
    (a2 - a1 - 120) / 120 + a2 - a1 - 120,
    (__int64)v4);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v4);
}

/*
 * XREFs of std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180258DD4
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180259428 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012F6C0 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180134700 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180257AF0 (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_801c68c57d.c)
 */

void __fastcall std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___(
        __int64 a1,
        __int64 a2)
{
  void *v4[16]; // [rsp+30h] [rbp-A8h] BYREF

  CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v4, a2 - 120);
  CHX_MTF_DS::UDPEntry::operator=(a2 - 120, a1);
  std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___(
    a1,
    0LL,
    (a2 - a1 - 120) / 120 + a2 - a1 - 120,
    (__int64)v4);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v4);
}

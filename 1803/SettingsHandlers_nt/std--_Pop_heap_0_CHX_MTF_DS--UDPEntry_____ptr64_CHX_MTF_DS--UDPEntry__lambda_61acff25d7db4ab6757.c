/*
 * XREFs of std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802589A0
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180258EBC (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x180123640 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180128384 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x1802576FC (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_61acff25d7.c)
 */

void __fastcall std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___(
        __int64 a1,
        __int64 a2)
{
  void *v4[16]; // [rsp+30h] [rbp-A8h] BYREF

  CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v4, a2 - 120);
  CHX_MTF_DS::UDPEntry::operator=(a2 - 120, a1);
  std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___(
    a1,
    0LL,
    (a2 - a1 - 120) / 120 + a2 - a1 - 120,
    (__int64)v4);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v4);
}

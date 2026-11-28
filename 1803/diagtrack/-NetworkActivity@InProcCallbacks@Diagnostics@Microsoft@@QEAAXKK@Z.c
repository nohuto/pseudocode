/*
 * XREFs of ?NetworkActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180069830
 * Callers:
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800698C0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180048F54 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::NetworkActivity(
        Microsoft::Diagnostics::InProcCallbacks *this,
        unsigned int a2,
        unsigned int a3)
{
  __int128 v3; // [rsp+20h] [rbp-78h]
  __int64 (__fastcall **v4)(); // [rsp+40h] [rbp-58h] BYREF
  __int128 v5; // [rsp+48h] [rbp-50h]
  __int64 (__fastcall ***v6)(); // [rsp+78h] [rbp-20h]

  *(_QWORD *)&v3 = this;
  *((_QWORD *)&v3 + 1) = __PAIR64__(a3, a2);
  v4 = off_1801FB998;
  v5 = v3;
  v6 = &v4;
  Microsoft::Diagnostics::TpSerialWork::Submit(
    (Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 304),
    (__int64)&v4);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v4);
}

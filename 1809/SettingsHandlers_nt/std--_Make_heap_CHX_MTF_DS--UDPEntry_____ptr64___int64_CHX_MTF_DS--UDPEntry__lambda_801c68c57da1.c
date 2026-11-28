/*
 * XREFs of std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x1802583CC
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180259428 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_801c68c57da1b2335b098948cfffa1f7___.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z @ 0x18012F6C0 (--0UDPEntry@CHX_MTF_DS@@QEAA@$$QEAV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___ @ 0x180257AF0 (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_801c68c57d.c)
 */

void __fastcall std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // rdi
  void *v6[16]; // [rsp+30h] [rbp-A8h] BYREF

  v3 = (a2 - a1) / 120;
  v4 = v3 / 2;
  if ( v3 / 2 > 0 )
  {
    v5 = a1 + 120 * (v3 / 2);
    do
    {
      v5 -= 120LL;
      --v4;
      CHX_MTF_DS::UDPEntry::UDPEntry((__int64)v6, v5);
      std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_801c68c57da1b2335b098948cfffa1f7___(
        a1,
        v4,
        v3,
        (__int64)v6);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v6);
    }
    while ( v4 > 0 );
  }
}

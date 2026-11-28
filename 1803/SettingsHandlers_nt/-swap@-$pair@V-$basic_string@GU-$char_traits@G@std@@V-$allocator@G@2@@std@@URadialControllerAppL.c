/*
 * XREFs of ?swap@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAXAEAU12@@Z @ 0x1802046D4
 * Callers:
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FB070 (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801FB070.c)
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FC4F4 (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_1801FC4F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800A9DD4 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1801FD7B0 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801FE140 (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 */

void __fastcall std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::swap(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  void *v6[14]; // [rsp+30h] [rbp-88h] BYREF

  if ( (__int64 *)a1 != a2 )
  {
    std::wstring::_Swap_bx((char *)a1, a2);
    v4 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = a2[2];
    a2[2] = v4;
    v5 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a2[3];
    a2[3] = v5;
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
      (__int64)v6,
      a1 + 32);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a1 + 32, (__int64)(a2 + 4));
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=((__int64)(a2 + 4), (__int64)v6);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v6);
  }
}

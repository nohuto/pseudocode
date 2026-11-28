/*
 * XREFs of ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@0@0@Z @ 0x1801AF5B8
 * Callers:
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801AC244 (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_1801AC244.c)
 *     std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801B0C40 (std--_Med3_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801B0C40.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180045130 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1800530E8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1801A7D58 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801B006C (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

void __fastcall std::iter_swap<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *,std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo> *>(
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
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a1 + 32, a2 + 4);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(a2 + 4, v6);
    wil::cloud_store::validated_data_reference::~validated_data_reference(v6);
  }
}

/*
 * XREFs of std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FB624
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801FB944 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801FB944.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801F8964 (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig_ea_1801F8964.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x1801FD640 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801FE0D0 (--4-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  void *v6[4]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v7[112]; // [rsp+60h] [rbp-98h] BYREF

  v4 = a2 - 136;
  std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
    v6,
    a2 - 136);
  std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(v4, a1);
  std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
    a1,
    0LL,
    (a2 - a1 - 136) / 136,
    (__int64)v6);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v7);
  return std::wstring::_Tidy(v6, 1, 0LL);
}

/*
 * XREFs of std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FBD6C
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FC014 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180134664 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F91E0 (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__st.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAA@$$QEAU01@@Z @ 0x1801FDE7C (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActions.c)
 *     ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801FE8BC (--4-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActions.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2)
{
  void *v5[4]; // [rsp+40h] [rbp-A8h] BYREF
  void *v6; // [rsp+60h] [rbp-88h] BYREF

  std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>(
    v5,
    a2 - 128);
  std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(a2 - 128, a1);
  std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
    a1,
    0LL,
    (a2 - a1 - 128) >> 7,
    (__int64)v5);
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(&v6);
  return std::wstring::_Tidy(v5, 1, 0LL);
}

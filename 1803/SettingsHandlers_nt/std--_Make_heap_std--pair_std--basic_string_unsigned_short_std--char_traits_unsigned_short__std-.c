/*
 * XREFs of std::_Make_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FAD88
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FB804 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801F885C (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__st.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAA@$$QEAU01@@Z @ 0x1801FD610 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActions.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801FDEF0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Make_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbp
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi
  void *v7[4]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v8[96]; // [rsp+60h] [rbp-88h] BYREF

  v3 = (a2 - a1) >> 7;
  result = v3 / 2;
  v5 = v3 / 2;
  if ( v3 / 2 > 0 )
  {
    v6 = a1 + (result << 7);
    do
    {
      --v5;
      v6 -= 128LL;
      std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>(
        v7,
        v6);
      std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        a1,
        v5,
        v3,
        (__int64)v7);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v8);
      result = std::wstring::_Tidy(v7, 1, 0LL);
    }
    while ( v5 > 0 );
  }
  return result;
}

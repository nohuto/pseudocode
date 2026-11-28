/*
 * XREFs of std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FB804
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FB804 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801FFC88 (-EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 * Callees:
 *     std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x1801FA940 (std--_Insertion_sort1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 *     std::_Make_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FAD88 (std--_Make_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 *     std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FB56C (std--_Pop_heap_0_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std.c)
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FB804 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FC198 (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 */

void __fastcall std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r9
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]

  v4 = a4;
  v6 = (a2 - a1) >> 7;
  v7 = a2;
  v8 = a1;
  if ( v6 <= 32 )
    goto LABEL_12;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      &v10,
      v8,
      v7,
      a4);
    LOBYTE(v9) = v4;
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (__int64)((v10 - v8) & 0xFFFFFFFFFFFFFF80uLL) >= (__int64)((v7 - v11) & 0xFFFFFFFFFFFFFF80uLL) )
    {
      std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        v11,
        v7,
        a3,
        v9);
      v7 = v10;
    }
    else
    {
      std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        v8,
        v10,
        a3,
        v9);
      v8 = v11;
    }
    v6 = (v7 - v8) >> 7;
  }
  while ( v6 > 32 );
  if ( v6 <= 32 )
  {
LABEL_12:
    if ( v6 > 1 )
      std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
        v8,
        v7);
  }
  else if ( (v7 - v8) >> 7 > 1 )
  {
    std::_Make_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64___int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      v8,
      v7);
    do
    {
      std::_Pop_heap_0_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        v8,
        v7);
      v7 -= 128LL;
    }
    while ( (__int64)((v7 - v8) & 0xFFFFFFFFFFFFFF80uLL) > 128 );
  }
}

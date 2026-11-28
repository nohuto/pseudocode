/*
 * XREFs of std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FAF60
 * Callers:
 *     std::_Median_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801FB0E4 (std--_Median_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800A9DD4 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     _lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___ @ 0x1801F4F48 (_lambda_2f47a8503fc3fc182d2a5372fd29eb35_--operator()_std--pair_std--basic_string_unsigned_short.c)
 *     ?swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z @ 0x180204788 (-swap@RadialControllerActionsCache@Input@Data@Windows@@QEAAXAEAU1234@@Z.c)
 */

void __fastcall std::_Med3_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______ptr64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 *a1,
        char *Src,
        char *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  Windows::Data::Input::RadialControllerActionsCache *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx

  if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
         (__int64)a1,
         (__int64)Src,
         (__int64)a1)
    && Src != (char *)a1 )
  {
    std::wstring::_Swap_bx(Src, a1);
    v7 = *((_QWORD *)Src + 2);
    *((_QWORD *)Src + 2) = a1[2];
    a1[2] = v7;
    v8 = *((_QWORD *)Src + 3);
    *((_QWORD *)Src + 3) = a1[3];
    a1[3] = v8;
    Windows::Data::Input::RadialControllerActionsCache::swap(
      (Windows::Data::Input::RadialControllerActionsCache *)(Src + 32),
      (struct Windows::Data::Input::RadialControllerActionsCache *)(a1 + 4));
  }
  if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
         v6,
         (__int64)a3,
         (__int64)Src) )
  {
    if ( a3 == Src )
    {
      v10 = (Windows::Data::Input::RadialControllerActionsCache *)(Src + 32);
    }
    else
    {
      std::wstring::_Swap_bx(a3, (__int64 *)Src);
      v10 = (Windows::Data::Input::RadialControllerActionsCache *)(Src + 32);
      v11 = *((_QWORD *)a3 + 2);
      *((_QWORD *)a3 + 2) = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = v11;
      v12 = *((_QWORD *)a3 + 3);
      *((_QWORD *)a3 + 3) = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = v12;
      Windows::Data::Input::RadialControllerActionsCache::swap(
        (Windows::Data::Input::RadialControllerActionsCache *)(a3 + 32),
        (struct Windows::Data::Input::RadialControllerActionsCache *)(Src + 32));
    }
    if ( lambda_2f47a8503fc3fc182d2a5372fd29eb35_::operator()_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___(
           v9,
           (__int64)Src,
           (__int64)a1)
      && Src != (char *)a1 )
    {
      std::wstring::_Swap_bx(Src, a1);
      v13 = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = a1[2];
      a1[2] = v13;
      v14 = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = a1[3];
      a1[3] = v14;
      Windows::Data::Input::RadialControllerActionsCache::swap(
        v10,
        (struct Windows::Data::Input::RadialControllerActionsCache *)(a1 + 4));
    }
  }
}

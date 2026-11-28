/*
 * XREFs of std::_Find_if_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_6d1416d72f648307850c51280adf0374___ @ 0x18016E328
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EC40 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

__int64 __fastcall std::_Find_if_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_6d1416d72f648307850c51280adf0374___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi
  bool v6; // cf
  unsigned __int16 *v7; // r8
  _QWORD *v8; // rcx
  int v9; // r11d
  bool v10; // si
  _QWORD v12[4]; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+40h] [rbp-18h]

  for ( i = a1; i != a2; i += 40LL )
  {
    std::wstring::wstring((__int64)v12, i);
    v6 = *(_QWORD *)(a3 + 24) < 8uLL;
    v7 = (unsigned __int16 *)a3;
    v13 = *(_DWORD *)(i + 32);
    if ( !v6 )
      v7 = *(unsigned __int16 **)a3;
    v8 = v12;
    if ( v12[3] >= 8uLL )
      v8 = (_QWORD *)v12[0];
    v10 = std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v8, v12[2], v7, *(_QWORD *)(a3 + 16)) && v9;
    std::wstring::_Tidy_deallocate((__int64)v12);
    if ( v10 )
      break;
  }
  return i;
}

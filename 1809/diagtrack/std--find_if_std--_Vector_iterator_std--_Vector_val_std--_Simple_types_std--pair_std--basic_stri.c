/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_________lambda_8f0406de89755ebd6a3769ba2499d5ef___ @ 0x1801C1F7C
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801C2ADC (-Input@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_________lambda_8f0406de89755ebd6a3769ba2499d5ef___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rsi
  bool v8; // cf
  unsigned __int16 *v9; // r8
  _QWORD *v10; // rcx
  int v11; // r11d
  bool v12; // bp
  _QWORD v14[4]; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+40h] [rbp-28h]

  for ( i = a2; i != a3; i += 40LL )
  {
    std::wstring::wstring((__int64)v14);
    v8 = *(_QWORD *)(a4 + 24) < 8uLL;
    v9 = (unsigned __int16 *)a4;
    v15 = *(_DWORD *)(i + 32);
    if ( !v8 )
      v9 = *(unsigned __int16 **)a4;
    v10 = v14;
    if ( v14[3] >= 8uLL )
      v10 = (_QWORD *)v14[0];
    v12 = std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v10, v14[2], v9, *(_QWORD *)(a4 + 16)) && v11;
    std::wstring::_Tidy_deallocate((__int64)v14);
    if ( v12 )
      break;
  }
  *a1 = i;
  return a1;
}

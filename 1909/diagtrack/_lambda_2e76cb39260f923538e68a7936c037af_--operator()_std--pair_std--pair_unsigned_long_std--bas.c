/*
 * XREFs of _lambda_2e76cb39260f923538e68a7936c037af_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___ @ 0x180194720
 * Callers:
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_2e76cb39260f923538e68a7936c037af___ @ 0x1801947F4 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_std--basic_stri.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV21@@Z @ 0x18009B2A0 (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$ve.c)
 *     ??$emplace_back@AEAK@?$vector@KV?$allocator@K@std@@@std@@QEAAAEAKAEAK@Z @ 0x1800D26D0 (--$emplace_back@AEAK@-$vector@KV-$allocator@K@std@@@std@@QEAAAEAKAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_2e76cb39260f923538e68a7936c037af_::operator()_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64___(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v3; // rbx
  unsigned int v4; // esi
  __int64 v5; // rbx
  char v6; // bl
  unsigned int v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  _BYTE v10[32]; // [rsp+30h] [rbp-38h] BYREF

  v9 = -2LL;
  v3 = *(_QWORD *)(a2 + 40);
  v4 = *(_DWORD *)a2;
  v8 = *(_DWORD *)a2;
  std::wstring::wstring((__int64)v10);
  if ( v3 > *(_QWORD *)a1 )
  {
    v6 = 0;
  }
  else
  {
    if ( v4 )
    {
      std::vector<unsigned long>::emplace_back<unsigned long &>(*(_QWORD *)(a1 + 8), &v8);
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 16);
      if ( *(_QWORD *)(v5 + 16) == *(_QWORD *)(v5 + 8) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(*(char ***)(a1 + 16), *(char **)(v5 + 8));
      }
      else
      {
        std::wstring::wstring(*(_QWORD *)(v5 + 8));
        *(_QWORD *)(v5 + 8) += 32LL;
      }
    }
    v6 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
  return v6;
}

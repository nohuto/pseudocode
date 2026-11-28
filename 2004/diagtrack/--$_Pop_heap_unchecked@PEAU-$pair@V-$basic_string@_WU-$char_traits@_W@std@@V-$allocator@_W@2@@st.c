/*
 * XREFs of ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18024A864
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1801522E8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18004AD74 (--$-4U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@$0A@@-$pair.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@U12@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@_J1$$QEAU10@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18024A764 (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

unsigned __int64 __fastcall std::_Pop_heap_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  __int64 v5; // rdi
  __int128 v6; // xmm0
  _OWORD v7[2]; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+50h] [rbp-28h]

  v3 = a2 - a1;
  result = (unsigned __int64)((unsigned __int128)(v3 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( v3 / 40 >= 2 )
  {
    v5 = a2 - 40;
    v7[1] = *(_OWORD *)(a2 - 24);
    v6 = *(_OWORD *)(a2 - 40);
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 7LL;
    *(_WORD *)v5 = 0;
    v8 = *(_DWORD *)(a2 - 40 + 32);
    v7[0] = v6;
    std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(a2 - 40, a1);
    std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long>,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
      a1,
      0LL,
      (v5 - a1) / 40,
      (__int64)v7);
    return std::wstring::_Tidy_deallocate((__int64)v7);
  }
  return result;
}

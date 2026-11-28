/*
 * XREFs of ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180152470
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1801522E8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@U12@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@_J1$$QEAU10@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18024A764 (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

unsigned __int64 __fastcall std::_Make_heap_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rdx
  unsigned __int64 result; // rax
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // eax
  int v13; // [rsp+20h] [rbp-68h]
  _OWORD v14[2]; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+50h] [rbp-38h]

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64;
  result = (unsigned __int64)v3 >> 63;
  v7 = ((unsigned __int64)v3 >> 63) + (v3 >> 4);
  v8 = v7 >> 1;
  if ( v7 >> 1 > 0 )
  {
    v9 = a1 + 8 * (v8 + 4 * v8 + 3);
    do
    {
      v9 -= 40LL;
      LOBYTE(v13) = a3;
      v10 = *(_OWORD *)(v9 - 24);
      --v8;
      v11 = *(_OWORD *)(v9 - 8);
      *(_QWORD *)(v9 - 8) = 0LL;
      *(_QWORD *)v9 = 7LL;
      *(_WORD *)(v9 - 24) = 0;
      v12 = *(_DWORD *)(v9 + 8);
      v14[0] = v10;
      v15 = v12;
      v14[1] = v11;
      std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long>,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        a1,
        v8,
        v7,
        v14,
        v13);
      result = std::wstring::_Tidy_deallocate((__int64)v14);
    }
    while ( v8 > 0 );
  }
  return result;
}

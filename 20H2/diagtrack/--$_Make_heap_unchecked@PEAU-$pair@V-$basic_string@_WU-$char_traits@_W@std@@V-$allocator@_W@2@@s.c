/*
 * XREFs of ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18014A070
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180149EE8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@U12@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@_J1$$QEAU10@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18024BC44 (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

void __fastcall std::_Make_heap_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rdx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  int v11; // eax
  int v12; // [rsp+20h] [rbp-68h]
  _OWORD v13[2]; // [rsp+30h] [rbp-58h] BYREF
  int v14; // [rsp+50h] [rbp-38h]

  v3 = (unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64;
  v6 = ((unsigned __int64)v3 >> 63) + (v3 >> 4);
  v7 = v6 >> 1;
  if ( v6 >> 1 > 0 )
  {
    v8 = a1 + 8 * (v7 + 4 * v7 + 3);
    do
    {
      v8 -= 40LL;
      LOBYTE(v12) = a3;
      v9 = *(_OWORD *)(v8 - 24);
      --v7;
      v10 = *(_OWORD *)(v8 - 8);
      *(_QWORD *)(v8 - 8) = 0LL;
      *(_QWORD *)v8 = 7LL;
      *(_WORD *)(v8 - 24) = 0;
      v11 = *(_DWORD *)(v8 + 8);
      v13[0] = v9;
      v14 = v11;
      v13[1] = v10;
      std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long>,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        a1,
        v7,
        v6,
        v13,
        v12);
      std::wstring::_Tidy_deallocate((char **)v13);
    }
    while ( v7 > 0 );
  }
}

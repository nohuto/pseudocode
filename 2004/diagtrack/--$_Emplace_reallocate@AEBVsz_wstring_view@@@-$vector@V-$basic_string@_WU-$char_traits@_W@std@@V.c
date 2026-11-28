/*
 * XREFs of ??$_Emplace_reallocate@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBVsz_wstring_view@@@Z @ 0x180074988
 * Callers:
 *     ??$emplace_back@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x18016DA74 (--$emplace_back@AEBVsz_wstring_view@@@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 * Callees:
 *     ?allocate@?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x180014240 (-allocate@-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEA.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Umove_if_noexcept@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@00@Z @ 0x180074C98 (-_Umove_if_noexcept@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x1800B00B0 (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV12@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x18010F1B0 (--$_Uninitialized_move@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEAV1.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<sz_wstring_view const &>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // r15
  __int64 v4; // r14
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  unsigned __int64 v11; // r15
  char *v12; // r13
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 result; // rax
  __int64 v18; // r11
  __int64 v19; // [rsp+20h] [rbp-48h]
  _QWORD *v20; // [rsp+28h] [rbp-40h]
  _QWORD *v21; // [rsp+70h] [rbp+8h]

  v3 = a2 - *a1;
  v4 = (__int64)(a1[1] - *a1) >> 5;
  if ( v4 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v5 = v4 + 1;
  v6 = (__int64)(a1[2] - *a1) >> 5;
  v7 = v6 >> 1;
  if ( v6 > 0x7FFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v8 = v5;
  }
  else
  {
    v8 = v7 + v6;
    if ( v7 + v6 < v5 )
      v8 = v5;
  }
  v9 = std::allocator<std::wstring>::allocate(v7, v8);
  try
  {
    v10 = v9;
    v20 = v9;
    v11 = v3 & 0xFFFFFFFFFFFFFFE0uLL;
    v12 = (char *)v9 + v11;
    v13 = (__int64)v9 + v11 + 32;
    v19 = v13;
    std::wstring::wstring((char *)v9 + v11);
    v21 = v12;
    v15 = a1[1];
    if ( a2 == v15 )
    {
      std::vector<std::wstring>::_Umove_if_noexcept(v14, *a1, v15, v10);
    }
    else
    {
      std::_Uninitialized_move<std::wstring *,std::wstring *,std::allocator<std::wstring>>(*a1, a2, v10);
      v21 = v10;
      std::_Uninitialized_move<std::wstring *,std::wstring *,std::allocator<std::wstring>>(v18, a1[1], v13);
    }
    std::vector<std::wstring>::_Change_array(a1, v10, v5, v8);
    result = v11 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy(v16, v21, v19);
    std::_Deallocate<16,0>(v20, 32 * v8);
    throw;
  }
  return result;
}

/*
 * XREFs of ??$make_vector_from_convertible_types@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@X@General@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1801959B8
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180196510 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAPEAVJsonIterator@@QEAV2@AEBV2@@Z @ 0x180194FB8 (--$_Emplace_reallocate@AEBVJsonIterator@@@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types<std::wstring_view,std::wstring,void>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rsi
  _QWORD *i; // rbx
  _QWORD *v5; // rax
  _OWORD *v6; // rdx
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = *(_QWORD **)(a2 + 8);
  for ( i = *(_QWORD **)a2; i != v3; i += 4 )
  {
    v5 = i;
    if ( i[3] >= 8uLL )
      v5 = (_QWORD *)*i;
    *(_QWORD *)&v8 = v5;
    *((_QWORD *)&v8 + 1) = i[2];
    v6 = (_OWORD *)a1[1];
    if ( (_OWORD *)a1[2] == v6 )
    {
      std::vector<JsonIterator>::_Emplace_reallocate<JsonIterator const &>(a1, v6, &v8);
    }
    else
    {
      *v6 = v8;
      a1[1] += 16LL;
    }
  }
  return a1;
}

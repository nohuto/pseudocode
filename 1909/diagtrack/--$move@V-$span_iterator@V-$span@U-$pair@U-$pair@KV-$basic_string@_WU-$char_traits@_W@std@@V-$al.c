/*
 * XREFs of ??$move@V?$span_iterator@V?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@$0A@@details@gsl@@V?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@std@@@std@@YA?AV?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@0@V?$span_iterator@V?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@$0A@@details@gsl@@0V10@@Z @ 0x180195A84
 * Callers:
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x1801980B8 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 * Callees:
 *     ??$_Move_unchecked1@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@2@@std@@YA?AV?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@0@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@0V10@U_General_ptr_iterator_tag@0@@Z @ 0x1801957F4 (--$_Move_unchecked1@PEAU-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 */

_OWORD *__fastcall std::move<gsl::details::span_iterator<gsl::span<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>,-1>,0>,std::insert_iterator<std::map<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
        _OWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _OWORD *a4)
{
  __int128 v4; // xmm0
  __int64 v6; // rax
  _OWORD *result; // rax
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF

  v4 = *(_OWORD *)a2;
  v8 = *(_OWORD *)a3;
  *(_OWORD *)v9 = v4;
  if ( (_QWORD)v4 != (_QWORD)v8 || v9[1] > *((__int64 *)&v8 + 1) )
  {
    _o_terminate(a1);
    JUMPOUT(0x180195B28LL);
  }
  v6 = a3[1];
  *(_OWORD *)v9 = *a4;
  std::_Move_unchecked1<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::insert_iterator<std::map<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
    &v8,
    *(_QWORD *)(*a2 + 8LL) + 48LL * a2[1],
    *(_QWORD *)(*a3 + 8LL) + 48 * v6,
    (_QWORD ***)v9);
  result = a1;
  *a1 = v8;
  return result;
}

/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEA_K@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@QEAAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@1@QEAU21@$$QEAU?$pair@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEA_K@Z @ 0x180217944
 * Callers:
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18021988C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAU12@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@YAPEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@0@@Z @ 0x180218510 (--$_Uninitialized_move@PEAU-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ?_Calculate_growth@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEBA_K_K@Z @ 0x18021A988 (-_Calculate_growth@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ?_Change_array@?$vector@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$allocator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@2@_K1@Z @ 0x18021A9DC (-_Change_array@-$vector@U-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_.c)
 */

__int64 __fastcall std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Emplace_reallocate<std::pair<int,std::wstring>,unsigned __int64 &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // r13
  unsigned __int64 v10; // r15
  size_t v11; // rcx
  unsigned __int64 v12; // r10
  _QWORD *v13; // rdi
  __int64 v14; // r12
  _QWORD *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+28h] [rbp-40h]
  __int64 v22; // [rsp+78h] [rbp+10h]

  v7 = (a2 - *a1) / 48;
  v8 = (a1[1] - *a1) / 48;
  if ( v8 == 0x555555555555555LL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Calculate_growth(a1, v8 + 1);
  v11 = 48 * v10;
  if ( v10 > v12 )
    v11 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v14 = 6 * v7;
  v15 = &v13[v14];
  try
  {
    *(_DWORD *)v15 = *(_DWORD *)a3;
    v15[3] = 0LL;
    v15[4] = 0LL;
    *(_OWORD *)(v15 + 1) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v15 + 3) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v15[5] = *a4;
    v22 = (__int64)&v13[v14];
    v16 = a1[1];
    v17 = (__int64)v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
        v18,
        a2,
        v13);
      v22 = (__int64)v13;
      v17 = (__int64)&v13[v14 + 6];
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
      v18,
      v16,
      v17);
    std::vector<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>::_Change_array(
      a1,
      v13,
      v9,
      v10,
      v10,
      v13);
    result = v14 * 8 + *a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
      v22,
      (__int64)&v13[v14 + 6]);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(48 * v20));
    throw;
  }
  return result;
}

/*
 * XREFs of ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D5C4
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015E018 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KJ@std@@PEAU12@V?$allocator@U?$pair@_KJ@std@@@2@@std@@YAPEAU?$pair@_KJ@0@PEAU10@00AEAV?$allocator@U?$pair@_KJ@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800B2E74 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_KJ@std@@PEAU12@V-$allocator@U-$pair@_KJ@std@@@2@.c)
 */

_QWORD *__fastcall std::vector<JsonIterator>::vector<JsonIterator>(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  _OWORD *v5; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate<std::_Default_allocate_traits<1>>(v4, 0x10uLL);
    *a1 = v5;
    a1[1] = v5;
    a1[2] = *a1 + 16 * v4;
    try
    {
      a1[1] = std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,long> *,std::pair<unsigned __int64,long> *,std::allocator<std::pair<unsigned __int64,long>>>(
                *(_OWORD **)a2,
                *(_OWORD **)(a2 + 8),
                v5);
    }
    catch ( ... )
    {
      std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>((__int64)a1);
      throw;
    }
  }
  return a1;
}

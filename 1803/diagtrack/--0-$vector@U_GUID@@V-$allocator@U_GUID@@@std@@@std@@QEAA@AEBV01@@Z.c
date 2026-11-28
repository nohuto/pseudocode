/*
 * XREFs of ??0?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D4DC
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015E018 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 */

char **__fastcall std::vector<_GUID>::vector<_GUID>(char **a1, __int64 a2)
{
  unsigned __int64 v4; // rbx
  char *v5; // rax
  char *v6; // rdi
  size_t v7; // rbx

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
    v5 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v4, 0x10uLL);
    *a1 = v5;
    a1[1] = v5;
    a1[2] = &(*a1)[16 * v4];
    try
    {
      v6 = v5;
      v7 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
      memmove(v5, *(const void **)a2, v7);
      a1[1] = &v6[v7];
    }
    catch ( ... )
    {
      std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>((__int64)a1);
      throw;
    }
  }
  return a1;
}

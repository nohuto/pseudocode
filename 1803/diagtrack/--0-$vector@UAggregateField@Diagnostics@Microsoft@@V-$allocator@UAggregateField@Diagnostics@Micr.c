/*
 * XREFs of ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D244
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015E018 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@U_GUID@@U1@@std@@PEAU12@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@YAPEAU?$pair@U_GUID@@U1@@0@PEAU10@00AEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180191EE4 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@U_GUID@@U1@@std@@PEAU12@V-$allocator@U-$pair@U_GU.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  void *v5; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(a2[1] - *a2) >> 5;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate<std::_Default_allocate_traits<1>>(v4, 0x20uLL);
    *a1 = v5;
    a1[1] = v5;
    a1[2] = *a1 + 32 * v4;
    try
    {
      a1[1] = std::_Uninitialized_move_al_unchecked<std::pair<_GUID,_GUID> *,std::pair<_GUID,_GUID> *,std::allocator<std::pair<_GUID,_GUID>>>(
                *a2,
                a2[1],
                v5);
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::AggregateField>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}

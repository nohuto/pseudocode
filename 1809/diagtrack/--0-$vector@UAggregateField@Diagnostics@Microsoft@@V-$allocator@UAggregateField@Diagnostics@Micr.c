/*
 * XREFs of ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801AEF48
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801AF9A8 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
        _QWORD *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  size_t v5; // rdi
  _QWORD *v6; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // rdx
  _OWORD *v9; // rcx
  _OWORD *i; // rax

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
    v5 = 32 * v4;
    v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
    *a1 = v6;
    a1[1] = v6;
    v7 = (_OWORD *)*a1;
    a1[2] = v5 + *a1;
    try
    {
      v9 = v7;
      v8 = (_OWORD *)a2[1];
      for ( i = (_OWORD *)*a2; i != v8; i += 2 )
      {
        *v9 = *i;
        v9[1] = i[1];
        v9 += 2;
      }
      a1[1] = v9;
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::AggregateField>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}

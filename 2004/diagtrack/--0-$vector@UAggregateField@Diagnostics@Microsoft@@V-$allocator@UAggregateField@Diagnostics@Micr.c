/*
 * XREFs of ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180109B6C
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18010993C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rbx
  size_t v7; // rcx
  _OWORD *v8; // rax
  _OWORD *v9; // rdx
  _OWORD *i; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    v5 = (v4 - *a2) >> 5;
    v6 = 2 * v5;
    v7 = 32 * v5;
    if ( v5 > 0x7FFFFFFFFFFFFFFLL )
      v7 = -1LL;
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    *a1 = v8;
    a1[1] = v8;
    a1[2] = &v8[v6];
    v9 = (_OWORD *)a2[1];
    for ( i = (_OWORD *)*a2; i != v9; i += 2 )
    {
      *v8 = *i;
      v8[1] = i[1];
      v8 += 2;
    }
    a1[1] = v8;
  }
  return a1;
}

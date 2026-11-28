/*
 * XREFs of ?_Reserve@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@IEAAX_K@Z @ 0x1801C1D84
 * Callers:
 *     ?resize@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAX_K@Z @ 0x1801C1E30 (-resize@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPAD_ADV.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@HV?$allocator@H@std@@@std@@IEAAX_K@Z @ 0x1801C1CAC (-_Reallocate@-$vector@HV-$allocator@H@std@@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Reserve(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v3; // r8
  unsigned __int64 result; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rcx

  v3 = a1[1];
  result = (a1[2] - v3) >> 2;
  if ( result < a2 )
  {
    v5 = (v3 - *a1) >> 2;
    if ( 0x3FFFFFFFFFFFFFFFLL - v5 < a2 )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + a2;
    v7 = (__int64)(a1[2] - *a1) >> 2;
    v8 = 0LL;
    if ( 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) >= v7 )
      v8 = v7 + (v7 >> 1);
    if ( v8 >= v6 )
      v6 = v8;
    return (unsigned __int64)std::vector<int>::_Reallocate((__int64)a1, v6);
  }
  return result;
}

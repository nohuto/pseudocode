/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@PEAHV?$allocator@H@2@@std@@YAPEAHV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0PEAHAEAU?$_Wrap_alloc@V?$allocator@H@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DB610
 * Callers:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x1800D75B4 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x180198DAC (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,int *,std::allocator<int>>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  while ( a1 != a2 )
    *a3++ = *a1++;
  return a3;
}

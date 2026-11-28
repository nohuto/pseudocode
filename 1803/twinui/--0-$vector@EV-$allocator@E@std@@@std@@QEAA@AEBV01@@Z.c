/*
 * XREFs of ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1801F0404
 * Callers:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1801F0520 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@std@@PEAEV?$allocator@E@2@@std@@YAPEAEV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@0@0PEAEAEAU?$_Wrap_alloc@V?$allocator@E@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801EFF70 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@E@std@@@std@@@std@@PEA.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x1801F4F7C (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::vector<unsigned char>(__int64 a1, _BYTE **a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a1, a2[1] - *a2) )
  {
    try
    {
      *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned char>>>,unsigned char *,std::allocator<unsigned char>>(
                              *a2,
                              a2[1],
                              *(_BYTE **)a1);
    }
    catch ( ... )
    {
      std::vector<HWND__ *>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}

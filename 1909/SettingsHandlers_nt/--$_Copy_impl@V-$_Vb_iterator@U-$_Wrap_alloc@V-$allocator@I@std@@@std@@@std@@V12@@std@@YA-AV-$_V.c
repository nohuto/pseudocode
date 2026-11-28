/*
 * XREFs of ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012B234
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x180132B94 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18012D580 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _DWORD **a2,
        _QWORD *a3,
        __int64 *a4)
{
  _DWORD *v4; // r12
  _DWORD *v6; // r10
  _QWORD *i; // r11
  unsigned __int64 v11; // rsi
  __int64 v12; // r15
  unsigned __int64 v13; // rbp
  bool v14; // zf
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  _OWORD *result; // rax
  _QWORD v18[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_DWORD *)*a3;
  v6 = *a2;
  for ( i = a2; v6 != v4 || i[1] != a3[1]; i[1] = v16 )
  {
    v11 = i[1];
    v12 = *a4;
    v13 = a4[1];
    v14 = ((1 << v11) & *v6) == 0;
    v18[0] = *a4;
    LOBYTE(a2) = !v14;
    v18[1] = v13;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v18, a2);
    if ( v13 >= 0x1F )
    {
      *a4 = v12 + 4;
      v15 = 0LL;
    }
    else
    {
      v15 = v13 + 1;
    }
    a4[1] = v15;
    if ( v11 >= 0x1F )
    {
      *i = ++v6;
      v16 = 0LL;
    }
    else
    {
      v16 = v11 + 1;
    }
  }
  result = a1;
  *a1 = *(_OWORD *)a4;
  return result;
}

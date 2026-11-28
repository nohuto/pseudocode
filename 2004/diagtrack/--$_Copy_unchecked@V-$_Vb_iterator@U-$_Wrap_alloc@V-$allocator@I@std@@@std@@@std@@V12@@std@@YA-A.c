/*
 * XREFs of ??$_Copy_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x180208654
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x180211288 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1801333C4 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        __int64 a2,
        _QWORD *a3,
        int **a4)
{
  _DWORD *v4; // r12
  _DWORD *v6; // r10
  __int64 v10; // r11
  int *v11; // r14
  int *v12; // rbp
  bool v13; // zf
  unsigned __int64 v14; // r11
  int *v15; // rax
  unsigned __int64 v16; // r11
  _OWORD *result; // rax
  int *v18[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (_DWORD *)*a3;
  v6 = *(_DWORD **)a2;
  while ( 1 )
  {
    v10 = *(_QWORD *)(a2 + 8);
    if ( v6 == v4 && v10 == a3[1] )
      break;
    v11 = *a4;
    v12 = a4[1];
    v13 = ((1 << v10) & *v6) == 0;
    v18[0] = *a4;
    v18[1] = v12;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v18, !v13);
    if ( (unsigned __int64)v12 >= 0x1F )
    {
      *a4 = v11 + 1;
      v15 = 0LL;
    }
    else
    {
      v15 = (int *)((char *)v12 + 1);
    }
    a4[1] = v15;
    if ( v14 >= 0x1F )
    {
      *(_QWORD *)a2 = ++v6;
      v16 = 0LL;
    }
    else
    {
      v16 = v14 + 1;
    }
    *(_QWORD *)(a2 + 8) = v16;
  }
  result = a1;
  *a1 = *(_OWORD *)a4;
  return result;
}

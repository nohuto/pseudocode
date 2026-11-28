/*
 * XREFs of ??$_Copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012B0B4
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18013107C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18012D580 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _QWORD *a2,
        _DWORD **a3,
        __int64 *a4)
{
  _DWORD *v4; // rbp
  _DWORD *v6; // r10
  _QWORD *v7; // r11
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  bool v16; // zf
  _OWORD *result; // rax
  _QWORD v18[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (_DWORD *)*a2;
  v6 = *a3;
  v7 = a3;
  while ( v4 != v6 || a2[1] != v7[1] )
  {
    v11 = v7[1];
    if ( v11 )
    {
      v12 = v11 - 1;
    }
    else
    {
      --v6;
      v12 = 31LL;
      *v7 = v6;
    }
    v7[1] = v12;
    v13 = a4[1];
    v14 = *a4;
    if ( v13 )
    {
      v15 = v13 - 1;
    }
    else
    {
      v14 -= 4LL;
      v15 = 31LL;
      *a4 = v14;
    }
    a4[1] = v15;
    v18[0] = v14;
    v16 = ((1 << v12) & *v6) == 0;
    v18[1] = v15;
    LOBYTE(v15) = !v16;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v18, v15);
  }
  result = a1;
  *a1 = *(_OWORD *)a4;
  return result;
}

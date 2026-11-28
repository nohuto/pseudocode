/*
 * XREFs of ??$_Copy_backward_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_General_ptr_iterator_tag@0@@Z @ 0x180174214
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180181570 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18015A3D0 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_backward_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r11
  __int64 v5; // r10
  _DWORD *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  int *v12; // rax
  __int64 v13; // rdx
  bool v14; // zf
  _OWORD *result; // rax
  int *v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a4;
  v5 = a3;
  while ( 1 )
  {
    v8 = *(_DWORD **)v5;
    v9 = *(_QWORD *)(v5 + 8);
    if ( *a2 == *(_QWORD *)v5 && a2[1] == v9 )
      break;
    if ( v9 )
    {
      v10 = v9 - 1;
    }
    else
    {
      --v8;
      v10 = 31LL;
      *(_QWORD *)v5 = v8;
    }
    *(_QWORD *)(v5 + 8) = v10;
    v11 = *(_QWORD *)(v4 + 8);
    v12 = *(int **)v4;
    if ( v11 )
    {
      v13 = v11 - 1;
    }
    else
    {
      --v12;
      v13 = 31LL;
      *(_QWORD *)v4 = v12;
    }
    *(_QWORD *)(v4 + 8) = v13;
    v16[0] = v12;
    v14 = ((1 << v10) & *v8) == 0;
    v16[1] = (int *)v13;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v16, !v14);
  }
  result = a1;
  *a1 = *(_OWORD *)v4;
  return result;
}

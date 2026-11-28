/*
 * XREFs of ??$_Copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803F857C
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1803FF814 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1803F9D9C (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v4; // r11
  __int64 v5; // r10
  _DWORD *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  bool v14; // zf
  _OWORD *result; // rax
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF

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
    v11 = v4[1];
    v12 = *v4;
    if ( v11 )
    {
      v13 = v11 - 1;
    }
    else
    {
      v12 -= 4LL;
      v13 = 31LL;
      *v4 = v12;
    }
    v4[1] = v13;
    v16[0] = v12;
    v14 = ((1 << v10) & *v8) == 0;
    v16[1] = v13;
    LOBYTE(v13) = !v14;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v16, v13);
  }
  result = a1;
  *a1 = *(_OWORD *)v4;
  return result;
}

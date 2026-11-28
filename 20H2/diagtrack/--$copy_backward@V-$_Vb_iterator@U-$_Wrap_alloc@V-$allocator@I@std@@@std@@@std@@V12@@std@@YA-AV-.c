/*
 * XREFs of ??$copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x180209828
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800145D8 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18012D654 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int128 v4; // xmm0
  unsigned __int64 v6; // r11
  _DWORD *v7; // rbx
  __int64 v8; // r10
  __int64 v9; // rdi
  char v10; // r11
  __int64 v11; // r10
  bool v12; // zf
  _OWORD *result; // rax
  __int128 v14; // [rsp+20h] [rbp-30h]
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h]

  v4 = *a2;
  v15 = *a3;
  v6 = *((_QWORD *)&v15 + 1);
  v7 = (_DWORD *)v15;
  v16 = v4;
  v14 = *a4;
  v8 = *((_QWORD *)a4 + 1);
  v9 = *(_QWORD *)a4;
  while ( v16 != __PAIR128__(v6, (unsigned __int64)v7) )
  {
    if ( v6 )
    {
      v10 = v6 - 1;
    }
    else
    {
      v10 = 31;
      --v7;
    }
    if ( v8 )
    {
      v11 = v8 - 1;
    }
    else
    {
      v11 = 31LL;
      v9 -= 4LL;
    }
    *((_QWORD *)&v14 + 1) = v11;
    *(_QWORD *)&v15 = v9;
    v12 = ((1 << v10) & *v7) == 0;
    *((_QWORD *)&v15 + 1) = v11;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=((int **)&v15, !v12);
  }
  result = a1;
  *(_QWORD *)&v14 = v9;
  *a1 = v14;
  return result;
}

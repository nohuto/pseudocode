/*
 * XREFs of ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803F8620
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x18040079C (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1803F9D9C (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r11
  __int64 i; // r10
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  _OWORD *result; // rax
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a4;
  for ( i = a2; ; *(_QWORD *)(i + 8) = v13 )
  {
    v8 = *(_DWORD **)i;
    if ( *(_QWORD *)i == *a3 && *(_QWORD *)(i + 8) == a3[1] )
      break;
    v9 = *(_QWORD *)(i + 8);
    v15[0] = *v4;
    v15[1] = v4[1];
    LOBYTE(v8) = ((1 << v9) & *v8) != 0;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v15, v8);
    v10 = v4[1];
    if ( v10 >= 0x1F )
    {
      *v4 += 4LL;
      v11 = 0LL;
    }
    else
    {
      v11 = v10 + 1;
    }
    v4[1] = v11;
    v12 = *(_QWORD *)(i + 8);
    if ( v12 >= 0x1F )
    {
      *(_QWORD *)i += 4LL;
      v13 = 0LL;
    }
    else
    {
      v13 = v12 + 1;
    }
  }
  result = a1;
  *a1 = *(_OWORD *)v4;
  return result;
}

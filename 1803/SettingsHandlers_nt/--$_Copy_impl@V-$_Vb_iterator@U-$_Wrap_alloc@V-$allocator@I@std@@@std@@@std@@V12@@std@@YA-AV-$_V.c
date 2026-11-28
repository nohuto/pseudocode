/*
 * XREFs of ??$_Copy_impl@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18015F9F0
 * Callers:
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x180168FB8 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18016236C (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_impl<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 i; // r11
  _DWORD *v8; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  _OWORD *result; // rax
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF

  for ( i = a2; ; *(_QWORD *)(i + 8) = v14 )
  {
    v8 = *(_DWORD **)i;
    if ( *(_QWORD *)i == *a3 && *(_QWORD *)(i + 8) == a3[1] )
      break;
    v10 = *(_QWORD *)(i + 8);
    v16[0] = *a4;
    v16[1] = a4[1];
    LOBYTE(v8) = ((1 << v10) & *v8) != 0;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v16, v8);
    v11 = a4[1];
    if ( v11 >= 0x1F )
    {
      *a4 += 4LL;
      v12 = 0LL;
    }
    else
    {
      v12 = v11 + 1;
    }
    a4[1] = v12;
    v13 = *(_QWORD *)(i + 8);
    if ( v13 >= 0x1F )
    {
      *(_QWORD *)i += 4LL;
      v14 = 0LL;
    }
    else
    {
      v14 = v13 + 1;
    }
  }
  result = a1;
  *a1 = *(_OWORD *)a4;
  return result;
}

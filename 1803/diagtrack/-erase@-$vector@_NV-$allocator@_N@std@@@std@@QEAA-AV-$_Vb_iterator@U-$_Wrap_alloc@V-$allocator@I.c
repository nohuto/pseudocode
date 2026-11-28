/*
 * XREFs of ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1801386D8
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180138A58 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x18011AB28 (-_Trim@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K@Z.c)
 *     ??$_Copy_unchecked1@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_General_ptr_iterator_tag@0@@Z @ 0x18012D9B8 (--$_Copy_unchecked1@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-.c)
 *     ?_Make_iter@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z @ 0x180137638 (-_Make_iter@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$alloca.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180138644 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

_OWORD *__fastcall std::vector<bool>::erase(__int64 *a1, _OWORD *a2, __int128 *a3)
{
  __int128 *v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 *v8; // rax
  __int128 v9; // xmm1
  _OWORD *result; // rax
  __int128 v11; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h] BYREF

  v12 = *a3;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v11, &v12);
  v13 = *v5;
  std::vector<bool>::_Make_iter(a1, (__int64 *)&v12, &v13);
  v6 = *a1;
  v7 = *((_QWORD *)&v11 + 1) + 32 * (((__int64)v11 - *a1) >> 2);
  if ( v11 != v12 )
  {
    v8 = std::vector<bool>::end(a1, &v15);
    v13 = v11;
    v9 = *(_OWORD *)v8;
    v14 = v12;
    v11 = v9;
    std::_Copy_unchecked1<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
      &v12,
      (__int64)&v14,
      &v11,
      (int **)&v13);
    std::vector<bool>::_Trim((unsigned __int64 *)a1, *((_QWORD *)&v12 + 1) + 32 * (((__int64)v12 - *a1) >> 2));
    v6 = *a1;
  }
  v12 = (unsigned __int64)v6;
  v11 = (unsigned __int64)v6;
  if ( v7 >= 0 )
    *(_QWORD *)&v11 = v6 + 4 * ((unsigned __int64)v7 >> 5);
  else
    *(_QWORD *)&v11 = v6 - (4 * ((unsigned __int64)~v7 >> 5) + 4);
  result = a2;
  *((_QWORD *)&v11 + 1) = v7 & 0x1F;
  *a2 = v11;
  return result;
}

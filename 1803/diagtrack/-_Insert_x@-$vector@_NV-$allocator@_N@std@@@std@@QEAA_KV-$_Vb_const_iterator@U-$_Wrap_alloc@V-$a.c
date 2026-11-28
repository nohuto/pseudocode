/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180137404
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x180137270 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??$_Copy_backward_unchecked@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_General_ptr_iterator_tag@0@@Z @ 0x18012D90C (--$_Copy_backward_unchecked@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@.c)
 *     std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65___ @ 0x18012E8CC (std--vector_unsigned_int_std--allocator_unsigned_int___--_Resize__lambda_f5f77627601f5a8a55cdb64.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180138644 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(const void **a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v5; // rbx
  const void *v6; // rcx
  __int64 v7; // r10
  __int128 *v8; // rax
  char *v9; // rcx
  __int128 v10; // xmm0
  char *v12; // [rsp+30h] [rbp-50h] BYREF
  int *v13; // [rsp+38h] [rbp-48h]
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  char v16[16]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v17; // [rsp+70h] [rbp-10h] BYREF
  int v18; // [rsp+90h] [rbp+10h] BYREF

  v5 = a2[1] + 32 * ((__int64)(*a2 - (_QWORD)*a1) >> 2);
  if ( a3 )
  {
    v6 = a1[3];
    if ( 0x7FFFFFFFFFFFFFFFLL - (__int64)v6 < a3 )
      std::_Xlength_error("vector<bool> too long");
    v18 = 0;
    v12 = (char *)a1;
    v13 = &v18;
    std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65___(
      a1,
      ((unsigned __int64)v6 + a3 + 31) >> 5,
      (__int64)&v12);
    if ( a1[3] )
    {
      std::vector<bool>::end(a1, &v14);
      a1[3] = (const void *)(v7 + a3);
      v8 = (__int128 *)std::vector<bool>::end(a1, v16);
      v13 = 0LL;
      v9 = (char *)*a1;
      v12 = (char *)*a1;
      if ( v5 >= 0 )
        v12 = &v9[4 * ((unsigned __int64)v5 >> 5)];
      else
        v12 = &v9[-4 * ((unsigned __int64)~v5 >> 5) - 4];
      v10 = *v8;
      v13 = (int *)(v5 & 0x1F);
      v15 = v10;
      std::_Copy_backward_unchecked<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        &v17,
        &v12,
        (__int64)&v14,
        (__int64)&v15);
    }
    else
    {
      a1[3] = (const void *)a3;
    }
  }
  return v5;
}

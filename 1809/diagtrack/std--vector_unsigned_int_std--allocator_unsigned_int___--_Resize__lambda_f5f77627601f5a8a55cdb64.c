/*
 * XREFs of std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65___ @ 0x18017586C
 * Callers:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180181570 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x18005C2F4 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x18005C360 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 */

unsigned __int64 __fastcall std::vector_unsigned_int_std::allocator_unsigned_int___::_Resize__lambda_f5f77627601f5a8a55cdb6434a10ac65___(
        const void **a1,
        unsigned __int64 a2,
        __int64 a3)
{
  char *v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v9; // r12
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // r14
  _DWORD *v14; // rdx
  _DWORD *v15; // r8
  unsigned __int64 v16; // rcx
  unsigned int *v17; // rdx
  unsigned __int64 i; // rbx
  void *v19; // [rsp+68h] [rbp+10h]

  v6 = (char *)a1[1];
  v7 = (v6 - (_BYTE *)*a1) >> 2;
  result = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2;
  if ( a2 <= result )
  {
    if ( a2 <= v7 )
    {
      if ( a2 != v7 )
      {
        result = (unsigned __int64)*a1 + 4 * a2;
        a1[1] = (const void *)result;
      }
    }
    else
    {
      v17 = *(unsigned int **)(a3 + 8);
      for ( i = a2 - v7; i; --i )
      {
        result = *v17;
        *(_DWORD *)v6 = result;
        v6 += 4;
      }
      a1[1] = v6;
    }
  }
  else
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, a2);
    v10 = 4 * v9;
    if ( v9 > v11 )
      v10 = -1LL;
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    v13 = (__int64)v12;
    v19 = v12;
    v14 = (_DWORD *)v12 + v7;
    try
    {
      v15 = *(_DWORD **)(a3 + 8);
      v16 = a2 - v7;
      if ( a2 != v7 )
      {
        do
        {
          *v14++ = *v15;
          --v16;
        }
        while ( v16 );
      }
      memmove_0(v12, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
      result = std::vector<enum _TDH_IN_TYPE>::_Change_array((__int64)a1, v13, a2, v9);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(4 * v9));
      throw;
    }
  }
  return result;
}

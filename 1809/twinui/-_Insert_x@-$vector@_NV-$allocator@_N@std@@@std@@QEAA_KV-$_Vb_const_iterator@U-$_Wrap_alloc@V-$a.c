/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1803FF814
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1803FF684 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x18027BC08 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 *     ??$_Copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803F857C (--$_Copy_backward@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV.c)
 *     ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1803FF3C4 (-_Insert_n@-$vector@IV-$allocator@_N@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Sim.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180400744 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rax
  __int64 v11; // r10
  __int128 *v12; // rdx
  __int64 v13; // rcx
  __int128 v14; // xmm0
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-20h] BYREF
  __int128 v21; // [rsp+70h] [rbp-10h] BYREF
  char *v22; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v23; // [rsp+A8h] [rbp+28h] BYREF

  v4 = *(_QWORD *)a1;
  v6 = a2[1] + 32 * ((__int64)(*a2 - *(_QWORD *)a1) >> 2);
  if ( a3 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( ~v7 < a3 )
      std::_Xlength_error("vector<bool> too long");
    v8 = *(_QWORD *)(a1 + 8);
    LODWORD(v22) = 0;
    v9 = (v7 + a3 + 31) >> 5;
    v10 = (v8 - v4) >> 2;
    if ( v10 <= v9 )
    {
      if ( v10 < v9 )
        std::vector<unsigned int>::_Insert_n(a1, &v23, *(char **)(a1 + 8), v9 - v10, (int *)&v22);
    }
    else
    {
      std::vector<unsigned int>::erase((_QWORD *)a1, &v22, (char *)(v4 + 4 * v9), *(char **)(a1 + 8));
    }
    if ( *(_QWORD *)(a1 + 24) )
    {
      std::vector<bool>::end(a1, &v18);
      *(_QWORD *)(a1 + 24) = v11 + a3;
      v17 = 0LL;
      v12 = (__int128 *)std::vector<bool>::end(a1, v20);
      v13 = *(_QWORD *)a1;
      if ( v6 >= 0 )
        v16 = v13 + 4 * ((unsigned __int64)v6 >> 5);
      else
        v16 = v13 - (4 * ((unsigned __int64)~v6 >> 5) + 4);
      v14 = *v12;
      v17 = v6 & 0x1F;
      v19 = v14;
      std::_Copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        &v21,
        &v16,
        (__int64)&v18,
        (__int64 *)&v19);
    }
    else
    {
      *(_QWORD *)(a1 + 24) = a3;
    }
  }
  return v6;
}

/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180102028
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x180100C28 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z @ 0x1801021C8 (--$_Resize_reallocate@I@-$vector@IV-$allocator@I@std@@@std@@AEAAX_KAEBI@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180148198 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ??$copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x1802097E8 (--$copy_backward@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(__int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 v4; // r8
  __int64 v6; // rbx
  __int64 v7; // rcx
  char *v8; // r15
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v12; // rsi
  __int64 v13; // r10
  __int128 *v14; // rax
  __int64 v15; // rcx
  __int128 v16; // xmm0
  _QWORD v17[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v18; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-10h] BYREF
  int v22; // [rsp+90h] [rbp+20h] BYREF

  v4 = *a1;
  v6 = a2[1] + 32 * ((*a2 - *a1) >> 2);
  if ( a3 )
  {
    v7 = a1[3];
    if ( 0x7FFFFFFFFFFFFFFFLL - v7 < a3 )
      std::_Xlength_error("vector<bool> too long");
    v8 = (char *)a1[1];
    v22 = 0;
    v9 = (a3 + v7 + 31) >> 5;
    v10 = (__int64)&v8[-v4] >> 2;
    if ( v9 < v10 )
    {
      a1[1] = v4 + 4 * v9;
    }
    else if ( v9 > v10 )
    {
      if ( v9 <= (a1[2] - v4) >> 2 )
      {
        v12 = v9 - v10;
        if ( v12 )
        {
          memset_0(v8, 0, 4 * v12);
          v8 += 4 * v12;
        }
        a1[1] = (__int64)v8;
      }
      else
      {
        std::vector<unsigned int>::_Resize_reallocate<unsigned int>(a1, v9, &v22);
      }
    }
    if ( a1[3] )
    {
      std::vector<bool>::end(a1, &v18);
      a1[3] = v13 + a3;
      v14 = (__int128 *)std::vector<bool>::end(a1, v20);
      v15 = *a1;
      if ( v6 >= 0 )
        v17[0] = v15 + 4 * ((unsigned __int64)v6 >> 5);
      else
        v17[0] = v15 - (4 * ((unsigned __int64)~v6 >> 5) + 4);
      v16 = *v14;
      v17[1] = v6 & 0x1F;
      v19 = v16;
      std::copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        v21,
        v17,
        &v18,
        &v19);
    }
    else
    {
      a1[3] = a3;
    }
  }
  return v6;
}

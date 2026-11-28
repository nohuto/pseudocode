/*
 * XREFs of ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800D60E4
 * Callers:
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800D5C54 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 * Callees:
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@QEBAXXZ @ 0x1800D45E8 (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@QEBAXXZ.c)
 *     ?_Insert_n@?$vector@IV?$allocator@_N@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@_KAEBI@Z @ 0x1800D63F4 (-_Insert_n@-$vector@IV-$allocator@_N@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Sim.c)
 */

__int64 __fastcall std::vector<bool>::_Insert_x(_QWORD *a1, _QWORD *a2, unsigned __int64 a3)
{
  _DWORD *v4; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  _DWORD *v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // rax
  _DWORD *v12; // rax
  __int64 v13; // rdx
  _DWORD *v15; // r8
  bool v16; // zf
  __int64 v17; // rdx
  _DWORD *v18; // r8
  __int64 v19; // r10
  _DWORD *v20; // r11
  __int64 v21; // r9
  _DWORD *v22; // rdi
  _DWORD *v23; // [rsp+30h] [rbp-20h]
  __int64 v24; // [rsp+38h] [rbp-18h]
  _DWORD *v25; // [rsp+40h] [rbp-10h]
  __int64 v26; // [rsp+48h] [rbp-8h]
  int v27; // [rsp+70h] [rbp+20h] BYREF
  char v28; // [rsp+78h] [rbp+28h] BYREF

  v4 = (_DWORD *)*a1;
  v6 = a2[1] + 32 * ((__int64)(*a2 - (_QWORD)v4) >> 2);
  if ( a3 )
  {
    v7 = a1[3];
    if ( ~v7 < a3 )
      std::vector<bool>::_Xlen();
    v27 = 0;
    v8 = a3 + 31;
    v9 = (_DWORD *)a1[1];
    v10 = (v7 + v8) >> 5;
    v11 = v9 - v4;
    if ( v10 >= v11 )
    {
      if ( v10 > v11 )
        std::vector<unsigned int>::_Insert_n(a1, &v28, v9, v10 - v11, &v27);
    }
    else
    {
      v12 = &v4[v10];
      if ( v12 == v4 )
      {
        a1[1] = v4;
      }
      else if ( v12 != v9 )
      {
        a1[1] = v12;
      }
    }
    v13 = a1[3];
    if ( v13 )
    {
      v15 = (_DWORD *)*a1;
      if ( v13 >= 0 )
        v25 = &v15[(unsigned __int64)v13 >> 5];
      else
        v25 = &v15[-((unsigned __int64)~v13 >> 5) - 1];
      v26 = a1[3] & 0x1FLL;
      v16 = a3 + v13 == 0;
      v17 = a3 + v13;
      v23 = (_DWORD *)*a1;
      a1[3] = v17;
      v24 = 0LL;
      if ( !v16 )
      {
        if ( v17 >= 0 )
          v23 = &v15[(unsigned __int64)v17 >> 5];
        else
          v23 = &v15[-((unsigned __int64)~v17 >> 5) - 1];
        v24 = v17 & 0x1F;
      }
      if ( v6 >= 0 )
        v18 = &v15[(unsigned __int64)v6 >> 5];
      else
        v18 = &v15[-((unsigned __int64)~v6 >> 5) - 1];
      v19 = v24;
      v20 = v23;
      v21 = v26;
      v22 = v25;
      while ( v18 != v22 || (v6 & 0x1F) != v21 )
      {
        if ( v21 )
        {
          --v21;
        }
        else
        {
          v21 = 31LL;
          --v22;
        }
        if ( v19 )
        {
          --v19;
        }
        else
        {
          v19 = 31LL;
          --v20;
        }
        if ( ((1 << v21) & *v22) != 0 )
          *v20 |= 1 << v19;
        else
          *v20 &= ~(1 << v19);
      }
    }
    else
    {
      a1[3] = a3;
    }
  }
  return v6;
}

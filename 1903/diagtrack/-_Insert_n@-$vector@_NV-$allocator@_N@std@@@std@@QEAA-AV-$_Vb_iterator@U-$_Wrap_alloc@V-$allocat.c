/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x180187A48
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180189C38 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18015BC98 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180187B7C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(__int64 *a1, _OWORD *a2, __int128 *a3, __int64 a4, char *a5)
{
  __int64 inserted; // rax
  __int64 v9; // r10
  __int64 v10; // r10
  unsigned __int64 v11; // r8
  __int128 v12; // xmm0
  char v13; // bl
  __int64 v14; // r10
  int v15; // ebx
  unsigned __int64 v16; // r11
  __int64 v17; // rdi
  char v18; // dl
  unsigned __int64 v19; // r11
  __int128 v21; // [rsp+20h] [rbp-10h] BYREF

  v21 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v21, a4);
  *((_QWORD *)&v21 + 1) = 0LL;
  v9 = *a1;
  *(_QWORD *)&v21 = *a1;
  if ( inserted >= 0 )
    v10 = v9 + 4 * ((unsigned __int64)inserted >> 5);
  else
    v10 = v9 - (4 * ((unsigned __int64)~inserted >> 5) + 4);
  v11 = inserted & 0x1F;
  *(_QWORD *)&v21 = v10;
  *((_QWORD *)&v21 + 1) = v11;
  v12 = v21;
  *a2 = v21;
  if ( a4 >= 0 || v11 >= -a4 )
  {
    v13 = v11 + a4;
    v14 = v10 + 4 * ((v11 + a4) >> 5);
  }
  else
  {
    v13 = v11 + a4;
    v14 = v10 - (4 * (~(v11 + a4) >> 5) + 4);
  }
  v15 = v13 & 0x1F;
  v21 = v12;
  v16 = *((_QWORD *)&v12 + 1);
  v17 = v12;
  while ( v17 != v14 || v16 != v15 )
  {
    v18 = *a5;
    *(_QWORD *)&v21 = v17;
    *((_QWORD *)&v21 + 1) = v16;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=((int **)&v21, v18);
    if ( v19 >= 0x1F )
    {
      v16 = 0LL;
      v17 += 4LL;
    }
    else
    {
      v16 = v19 + 1;
    }
  }
  return a2;
}

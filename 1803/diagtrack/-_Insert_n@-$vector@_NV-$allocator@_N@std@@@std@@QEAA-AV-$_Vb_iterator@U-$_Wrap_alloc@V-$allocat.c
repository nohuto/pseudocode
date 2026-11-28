/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x180137270
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x180138A58 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x180118EC0 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x180137404 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(unsigned __int64 *a1, _OWORD *a2, __int128 *a3, __int64 a4, char *a5)
{
  __int64 inserted; // rax
  bool v9; // sf
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r8
  __int64 v12; // r10
  unsigned __int64 v13; // r14
  __int64 v14; // rdi
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rbx
  __int64 v17; // rsi
  char v19; // dl
  unsigned __int64 v20; // rcx
  _OWORD *result; // rax
  __int128 v22; // [rsp+20h] [rbp-10h] BYREF

  v22 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v22, a4);
  v9 = inserted + a4 < 0;
  v10 = inserted + a4;
  v11 = *a1;
  v12 = inserted;
  if ( v9 && v10 )
    v13 = v11 - (4 * (~v10 >> 5) + 4);
  else
    v13 = v11 + 4 * (v10 >> 5);
  v14 = v10 & 0x1F;
  v22 = v11;
  if ( inserted >= 0 )
    *(_QWORD *)&v22 = v11 + 4 * ((unsigned __int64)inserted >> 5);
  else
    *(_QWORD *)&v22 = v11 - (4 * ((unsigned __int64)~inserted >> 5) + 4);
  v15 = inserted & 0x1F;
  *((_QWORD *)&v22 + 1) = v15;
  v16 = v15;
  v17 = v22;
  while ( v17 != v13 || v16 != v14 )
  {
    v19 = *a5;
    *(_QWORD *)&v22 = v17;
    *((_QWORD *)&v22 + 1) = v16;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=((int **)&v22, v19);
    if ( v16 >= 0x1F )
    {
      v16 = 0LL;
      v17 += 4LL;
    }
    else
    {
      ++v16;
    }
  }
  *((_QWORD *)&v22 + 1) = 0LL;
  v20 = *a1;
  *(_QWORD *)&v22 = *a1;
  if ( v12 >= 0 )
    *(_QWORD *)&v22 = v20 + 4 * ((unsigned __int64)v12 >> 5);
  else
    *(_QWORD *)&v22 = v20 - (4 * ((unsigned __int64)~v12 >> 5) + 4);
  result = a2;
  *((_QWORD *)&v22 + 1) = v15;
  *a2 = v22;
  return result;
}

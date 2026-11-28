/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x180130F0C
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1801332D4 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x18012D580 (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x18013107C (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_OWORD *__fastcall std::vector<bool>::_Insert_n(__int64 *a1, _OWORD *a2, __int128 *a3, __int64 a4, char *a5)
{
  __int64 inserted; // rax
  __int64 v9; // r8
  __int64 v10; // r10
  unsigned __int64 v11; // r11
  __int64 v12; // r14
  __int64 v13; // r11
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  __int64 v16; // rsi
  char v17; // dl
  __int64 v18; // rcx
  _OWORD *result; // rax
  __int128 v20; // [rsp+20h] [rbp-10h] BYREF

  v20 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v20, a4);
  v9 = *a1;
  v10 = inserted;
  v11 = inserted + a4;
  if ( inserted + a4 >= 0 )
    v12 = v9 + 4 * (v11 >> 5);
  else
    v12 = v9 - (4 * (~v11 >> 5) + 4);
  v13 = v11 & 0x1F;
  if ( inserted >= 0 )
    *(_QWORD *)&v20 = v9 + 4 * ((unsigned __int64)inserted >> 5);
  else
    *(_QWORD *)&v20 = v9 - (4 * ((unsigned __int64)~inserted >> 5) + 4);
  v14 = inserted & 0x1F;
  *((_QWORD *)&v20 + 1) = v14;
  v15 = v14;
  v16 = v20;
  while ( v16 != v12 || v15 != v13 )
  {
    v17 = *a5;
    *(_QWORD *)&v20 = v16;
    *((_QWORD *)&v20 + 1) = v15;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=((__int64)&v20, v17);
    if ( v15 >= 0x1F )
    {
      v15 = 0LL;
      v16 += 4LL;
    }
    else
    {
      ++v15;
    }
  }
  v18 = *a1;
  if ( v10 >= 0 )
    *(_QWORD *)&v20 = v18 + 4 * ((unsigned __int64)v10 >> 5);
  else
    *(_QWORD *)&v20 = v18 - (4 * ((unsigned __int64)~v10 >> 5) + 4);
  result = a2;
  *((_QWORD *)&v20 + 1) = v14;
  *a2 = v20;
  return result;
}

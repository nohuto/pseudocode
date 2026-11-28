/*
 * XREFs of ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800D5C54
 * Callers:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D5804 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 * Callees:
 *     ?_Insert_x@?$vector@_NV?$allocator@_N@std@@@std@@QEAA_KV?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_K@Z @ 0x1800D60E4 (-_Insert_x@-$vector@_NV-$allocator@_N@std@@@std@@QEAA_KV-$_Vb_const_iterator@U-$_Wrap_alloc@V-$a.c)
 */

_QWORD *__fastcall std::vector<bool>::_Insert_n(__int64 *a1, _QWORD *a2, __int128 *a3, __int64 a4, _BYTE *a5)
{
  __int64 inserted; // rax
  __int64 v9; // r10
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  _DWORD *v12; // r11
  __int64 v13; // r9
  unsigned __int64 v14; // rcx
  _DWORD *v15; // r10
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *result; // rax
  __int128 v20; // [rsp+20h] [rbp-18h] BYREF

  v20 = *a3;
  inserted = std::vector<bool>::_Insert_x(a1, &v20, a4);
  v9 = *a1;
  v10 = inserted;
  v11 = inserted + a4;
  if ( inserted + a4 >= 0 )
    v12 = (_DWORD *)(v9 + 4 * (v11 >> 5));
  else
    v12 = (_DWORD *)(v9 - (4 * (~v11 >> 5) + 4));
  v13 = v11 & 0x1F;
  if ( inserted >= 0 )
    *(_QWORD *)&v20 = v9 + 4 * ((unsigned __int64)inserted >> 5);
  else
    *(_QWORD *)&v20 = v9 - (4 * ((unsigned __int64)~inserted >> 5) + 4);
  *((_QWORD *)&v20 + 1) = inserted & 0x1F;
  v14 = *((_QWORD *)&v20 + 1);
  v15 = (_DWORD *)v20;
  while ( v15 != v12 || v14 != v13 )
  {
    v16 = 1 << v14;
    if ( *a5 )
      *v15 |= v16;
    else
      *v15 &= ~v16;
    if ( v14 >= 0x1F )
    {
      v14 = 0LL;
      ++v15;
    }
    else
    {
      ++v14;
    }
  }
  v17 = *a1;
  if ( v10 >= 0 )
    v18 = v17 + 4 * ((unsigned __int64)v10 >> 5);
  else
    v18 = v17 - (4 * ((unsigned __int64)~v10 >> 5) + 4);
  *a2 = v18;
  result = a2;
  a2[1] = v10 & 0x1F;
  return result;
}

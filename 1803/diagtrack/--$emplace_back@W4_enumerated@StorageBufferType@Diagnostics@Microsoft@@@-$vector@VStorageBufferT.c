/*
 * XREFs of ??$emplace_back@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVStorageBufferType@Diagnostics@Microsoft@@$$QEAW4_enumerated@234@@Z @ 0x180180CA0
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801811A4 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801820F8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@YAPEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180180C48 (--$_Uninitialized_copy_al_unchecked@PEAVStorageBufferType@Diagnostics@Microsoft@@PEAV123@V-$allo.c)
 *     ?_Change_array@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVStorageBufferType@Diagnostics@Microsoft@@_K1@Z @ 0x180181D68 (-_Change_array@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTyp.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::emplace_back<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
        unsigned __int64 *a1,
        _BYTE *a2)
{
  _BYTE *v4; // rax
  _BYTE *v5; // rsi
  unsigned __int64 v6; // rax
  _BYTE *v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  char *v11; // rax
  char *v12; // r15
  char *v14; // [rsp+80h] [rbp+18h]

  v4 = (_BYTE *)a1[2];
  v5 = (_BYTE *)a1[1];
  if ( v4 == v5 )
  {
    v7 = &v5[-*a1];
    if ( v7 == (_BYTE *)0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = (unsigned __int64)&v4[-*a1];
    v9 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < (unsigned __int64)(v7 + 1) )
        v10 = (unsigned __int64)(v7 + 1);
    }
    else
    {
      v10 = (unsigned __int64)(v7 + 1);
    }
    v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10, 1uLL);
    v12 = v11;
    v14 = v11;
    try
    {
      v7[(_QWORD)v11] = *a2;
      std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::StorageBufferType *,Microsoft::Diagnostics::StorageBufferType *,std::allocator<Microsoft::Diagnostics::StorageBufferType>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v10, 1uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Change_array(a1, v12, v7 + 1, v10);
    v6 = a1[1];
  }
  else
  {
    *v5 = *a2;
    v6 = ++a1[1];
  }
  return v6 - 1;
}

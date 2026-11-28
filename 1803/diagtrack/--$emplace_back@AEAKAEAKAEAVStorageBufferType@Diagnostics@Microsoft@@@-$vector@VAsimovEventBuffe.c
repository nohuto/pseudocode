/*
 * XREFs of ??$emplace_back@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK0AEAVStorageBufferType@34@@Z @ 0x180046110
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@_N@Z @ 0x180046968 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV-$vector.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@00AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180045F98 (--$_Uninitialized_move_al_unchecked@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V-$allo.c)
 *     ??$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@AEAKAEAKAEAVStorageBufferType@23@@?$_Default_allocator_traits@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@1@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK2AEAVStorageBufferType@45@@Z @ 0x180046038 (--$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@AEAKAEAKAEAVStorageBufferType@23@@-$_Defa.c)
 *     ?_Change_array@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x180049B04 (-_Change_array@-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuffe.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::emplace_back<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        __int64 *a1,
        unsigned int *a2,
        unsigned int *a3,
        _BYTE *a4)
{
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  Microsoft::Diagnostics::AsimovEventBuffer *v13; // rax
  __int64 v14; // rcx
  Microsoft::Diagnostics::AsimovEventBuffer *v15; // r14
  char *v17; // [rsp+30h] [rbp-48h]

  v7 = a1[2];
  v8 = a1[1];
  if ( v7 == v8 )
  {
    v9 = (v8 - *a1) / 160;
    if ( v9 == 0x199999999999999LL )
      std::_Xlength_error("vector<T> too long");
    v10 = (v7 - *a1) / 160;
    v11 = v10 >> 1;
    if ( v10 <= 0x199999999999999LL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 + 1 )
        v12 = v9 + 1;
    }
    else
    {
      v12 = v9 + 1;
    }
    v13 = (Microsoft::Diagnostics::AsimovEventBuffer *)std::_Allocate<std::_Default_allocate_traits<1>>(v12, 0xA0uLL);
    v15 = v13;
    v17 = (char *)v13;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>::construct<Microsoft::Diagnostics::AsimovEventBuffer,unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        v14,
        (__int64)v13 + 160 * v9,
        a2,
        a3,
        a4);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::AsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        *a1,
        a1[1],
        v15);
    }
    catch ( ... )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer((Microsoft::Diagnostics::AsimovEventBuffer *)&v17[160 * v9]);
      std::_Deallocate(v17, v12, 0xA0uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Change_array(a1, v15, v9 + 1, v12);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>::construct<Microsoft::Diagnostics::AsimovEventBuffer,unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
      v8,
      v8,
      a2,
      a3,
      a4);
    a1[1] += 160LL;
  }
  return a1[1] - 160;
}

/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x180267688
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180013584 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x180185CF4 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180265B64 (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 *     ??$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180267D1C (--$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@PEAV123@V-$allocator@VAsimov.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Emplace_reallocate<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        char **a1,
        char *a2,
        unsigned int *a3,
        int *a4,
        char *a5)
{
  __int64 v7; // r14
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // r13
  size_t v14; // rcx
  char *v15; // rdi
  __int64 v16; // r14
  char *v17; // rdx
  char *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-58h]
  DeflateStream **v21; // [rsp+80h] [rbp+8h]
  unsigned __int64 v22; // [rsp+88h] [rbp+10h]

  v7 = (a2 - *a1) / 168;
  v8 = (a1[1] - *a1) / 168;
  if ( v8 == 0x186186186186186LL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 168;
  v11 = v10 >> 1;
  if ( v10 <= 0x186186186186186LL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  v22 = v12;
  v13 = 168 * v12;
  v14 = 168 * v12;
  if ( v12 > 0x186186186186186LL )
    v14 = -1LL;
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
  v20 = 168 * v7;
  v16 = (__int64)&v15[168 * v7];
  try
  {
    Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v16, *a3, *a4, *a5);
    v21 = (DeflateStream **)v16;
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::AsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        v18,
        v17,
        v15,
        a1);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::AsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        v18,
        a2,
        v15,
        a1);
      v21 = (DeflateStream **)v15;
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::AsimovEventBuffer *,std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
        a2,
        a1[1],
        v16 + 168,
        a1);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(v21, (DeflateStream **)(v16 + 168));
    std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(168 * v22));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
      (DeflateStream **)*a1,
      (DeflateStream **)a1[1]);
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(168 * ((a1[2] - *a1) / 168)));
  }
  *a1 = v15;
  a1[1] = &v15[168 * v9];
  a1[2] = &v15[v13];
  return (__int64)&(*a1)[v20];
}

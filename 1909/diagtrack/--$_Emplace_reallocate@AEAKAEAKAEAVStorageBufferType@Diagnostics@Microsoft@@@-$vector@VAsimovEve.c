/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x180234D90
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180236048 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x1800760A8 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180235EC4 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?_Change_array@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x180239570 (-_Change_array@-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuffe.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Emplace_reallocate<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        char *a5)
{
  __int64 v5; // r15
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  size_t v13; // rcx
  Microsoft::Diagnostics::AsimovEventBuffer *v14; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v15; // r12
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rax
  __int64 v19; // r15
  Microsoft::Diagnostics::AsimovEventBuffer *v20; // r14
  __int64 v21; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v22; // r13
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 result; // rax
  __int64 v26; // [rsp+20h] [rbp-88h]
  __int64 v27; // [rsp+28h] [rbp-80h]
  __int64 v28; // [rsp+30h] [rbp-78h]
  Microsoft::Diagnostics::AsimovEventBuffer *v29; // [rsp+40h] [rbp-68h]
  Microsoft::Diagnostics::AsimovEventBuffer *v30; // [rsp+B0h] [rbp+8h]
  __int64 v31; // [rsp+B8h] [rbp+10h]
  __int64 v32; // [rsp+B8h] [rbp+10h]

  v5 = a2;
  v7 = (a2 - *a1) / 160;
  v8 = (a1[1] - *a1) / 160;
  if ( v8 == 0x199999999999999LL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v27 = v8 + 1;
  v10 = (a1[2] - *a1) / 160;
  v11 = v10 >> 1;
  if ( v10 <= 0x199999999999999LL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  v13 = 160 * v12;
  if ( v12 > 0x199999999999999LL )
    v13 = -1LL;
  v14 = (Microsoft::Diagnostics::AsimovEventBuffer *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v14;
  v29 = v14;
  v28 = 160 * v7;
  v16 = (__int64)v14 + 160 * v7;
  v17 = v16 + 160;
  try
  {
    Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v16, *a3, *a4, *a5);
    v30 = (Microsoft::Diagnostics::AsimovEventBuffer *)v16;
    v18 = a1[1];
    v31 = v18;
    if ( v5 == v18 )
    {
      v19 = *a1;
      v20 = v15;
      while ( v19 != v18 )
      {
        Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v20, v19);
        v20 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v20 + 160);
        v19 += 160LL;
        v18 = v31;
      }
    }
    else
    {
      v21 = *a1;
      v32 = *a1;
      v22 = v15;
      while ( v21 != v5 )
      {
        Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v22, v21);
        v22 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v22 + 160);
        v21 = v32 + 160;
        v32 += 160LL;
      }
      v30 = v15;
      v23 = a1[1];
      while ( v5 != v23 )
      {
        Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v17, v5);
        v17 += 160LL;
        v5 += 160LL;
      }
      v9 = v27;
    }
    std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Change_array(a1, v15, v9, v12, v12);
    result = v28 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Destroy(
      v24,
      v30,
      (Microsoft::Diagnostics::AsimovEventBuffer *)(v16 + 160));
    std::_Deallocate<16,0>(v29, 160 * v26);
    throw;
  }
  return result;
}

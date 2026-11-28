/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x180056494
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180058B28 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180058998 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?_Change_array@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x18005C3C8 (-_Change_array@-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuffe.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x18006FF34 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Emplace_reallocate<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4,
        _BYTE *a5)
{
  __int64 v6; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r14
  size_t v15; // rcx
  Microsoft::Diagnostics::AsimovEventBuffer *v16; // rax
  __int64 v17; // r9
  Microsoft::Diagnostics::AsimovEventBuffer *v18; // r13
  _QWORD *v19; // rbx
  _QWORD *v20; // r15
  __int64 v21; // rax
  __int64 v22; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v23; // r15
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 result; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v27; // [rsp+20h] [rbp-88h]
  __int64 v28; // [rsp+28h] [rbp-80h]
  unsigned __int64 v29; // [rsp+30h] [rbp-78h]
  __int64 v30; // [rsp+38h] [rbp-70h]
  Microsoft::Diagnostics::AsimovEventBuffer *v31; // [rsp+40h] [rbp-68h]
  Microsoft::Diagnostics::AsimovEventBuffer *v32; // [rsp+B0h] [rbp+8h]

  v6 = a2;
  v8 = (a2 - *a1) / 160;
  v9 = (__int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 6;
  v10 = (v9 >> 63) + v9;
  v29 = v10;
  if ( v10 == 0x199999999999999LL )
    std::_Xlength_error("vector<T> too long");
  v11 = v10 + 1;
  v12 = (a1[2] - *a1) / 160;
  v13 = v12 >> 1;
  if ( v12 <= 0x199999999999999LL - (v12 >> 1) )
  {
    v14 = v13 + v12;
    if ( v13 + v12 < v11 )
      v14 = v11;
  }
  else
  {
    v14 = v11;
  }
  v15 = 160 * v14;
  if ( v14 > 0x199999999999999LL )
    v15 = -1LL;
  v16 = (Microsoft::Diagnostics::AsimovEventBuffer *)std::_Allocate<16,std::_Default_allocate_traits,0>(v15);
  v18 = v16;
  v27 = v16;
  v30 = 160 * v8;
  v19 = (_QWORD *)((char *)v16 + 160 * v8);
  v20 = v19 + 20;
  v31 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v19 + 20);
  try
  {
    LOBYTE(v17) = *a5;
    Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v19, *a3, *a4, v17);
    v32 = (Microsoft::Diagnostics::AsimovEventBuffer *)v19;
    v21 = a1[1];
    v28 = v21;
    v22 = *a1;
    if ( v6 == v21 )
    {
      v23 = v18;
      while ( v22 != v21 )
      {
        Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v23, v22);
        v23 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v23 + 160);
        v22 += 160LL;
        v21 = v28;
      }
    }
    else
    {
      while ( v22 != v6 )
      {
        Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v18, v22);
        v18 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v18 + 160);
        v22 += 160LL;
      }
      v18 = v27;
      v32 = v27;
      v24 = a1[1];
      while ( v6 != v24 )
      {
        Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v20, v6);
        v20 += 20;
        v6 += 160LL;
      }
    }
    std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Change_array(a1, v18, v29 + 1, v14);
    result = v30 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Destroy(v25, v32, v31);
    std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)(160 * v14));
    throw;
  }
  return result;
}

/*
 * XREFs of ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180265BD8
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802664E4 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800E8A9C (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@Diagnostics@Microsoft@@0AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180265B28 (--$_Destroy_range@V-$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUReadResult@.c)
 *     ??$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180265E8C (--$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@PEAU123@V-$allocator@UReadResult@Di.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        char ***a1,
        char **a2,
        __int64 a3)
{
  __int64 v5; // r14
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // r13
  size_t v12; // rcx
  char **v13; // rdi
  __int64 v14; // r14
  char **v15; // rdx
  char *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::ReadResult *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+28h] [rbp-40h]
  __int64 v22; // [rsp+28h] [rbp-40h]
  char **v23; // [rsp+70h] [rbp+8h]
  unsigned __int64 v24; // [rsp+78h] [rbp+10h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  v5 = ((char *)a2 - (char *)*a1) / 136;
  v6 = ((char *)a1[1] - (char *)*a1) / 136;
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = ((char *)a1[2] - (char *)*a1) / 136;
  v9 = v8 >> 1;
  if ( v8 <= 0x1E1E1E1E1E1E1E1LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v24 = v10;
  v11 = 17 * v10;
  v12 = 136 * v10;
  if ( v10 > 0x1E1E1E1E1E1E1E1LL )
    v12 = -1LL;
  v13 = (char **)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v26 = 17 * v5;
  v14 = (__int64)&v13[17 * v5];
  v18 = v14 + 136;
  try
  {
    Microsoft::Diagnostics::ReadResult::ReadResult(v14, a3);
    v23 = (char **)v14;
    v15 = a1[1];
    v16 = (char *)*a1;
    if ( a2 == v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *,Microsoft::Diagnostics::ReadResult *,std::allocator<Microsoft::Diagnostics::ReadResult>>(
        v16,
        v15,
        v13,
        a1,
        v18,
        v13);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *,Microsoft::Diagnostics::ReadResult *,std::allocator<Microsoft::Diagnostics::ReadResult>>(
        v16,
        a2,
        v13,
        a1,
        v18,
        v13);
      v23 = v13;
      std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *,Microsoft::Diagnostics::ReadResult *,std::allocator<Microsoft::Diagnostics::ReadResult>>(
        a2,
        a1[1],
        v14 + 136,
        a1,
        v20,
        v22);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(v23, v19);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(136 * v24));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ReadResult>>(
      *a1,
      (Microsoft::Diagnostics::ReadResult *)a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(136 * (((char *)a1[2] - (char *)*a1) / 136)));
  }
  *a1 = v13;
  a1[1] = &v13[17 * v7];
  a1[2] = &v13[v11];
  return (__int64)&(*a1)[v26];
}

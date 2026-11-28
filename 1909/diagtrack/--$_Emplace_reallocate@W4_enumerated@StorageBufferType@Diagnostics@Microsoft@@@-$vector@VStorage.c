/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x1801E0048
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E058C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        _BYTE *a3)
{
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rax
  size_t v8; // r15
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  size_t v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r8
  __int64 i; // rdx
  unsigned __int64 v18; // r8
  __int64 j; // rdx
  unsigned __int64 v20; // r8
  __int64 k; // rdx
  unsigned __int64 result; // rax
  void *v23; // [rsp+68h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = a1[2] - *a1;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v13 = v12;
  v23 = v12;
  try
  {
    *((_BYTE *)v12 + v6) = *a3;
    v14 = a1[1];
    v15 = *a1;
    if ( a2 == v14 )
    {
      v16 = v14 - v15;
      if ( v15 > v14 )
        v16 = 0LL;
      if ( v16 )
      {
        for ( i = 0LL; i != v16; ++i )
          *((_BYTE *)v13 + i) = *(_BYTE *)(v15 + i);
      }
    }
    else
    {
      v18 = a2 - v15;
      if ( v15 > a2 )
        v18 = 0LL;
      if ( v18 )
      {
        for ( j = 0LL; j != v18; ++j )
          *((_BYTE *)v13 + j) = *(_BYTE *)(v15 + j);
        v14 = a1[1];
      }
      v20 = v14 - a2;
      if ( a2 > v14 )
        v20 = 0LL;
      if ( v20 )
      {
        for ( k = 0LL; k != v20; ++k )
          *((_BYTE *)v13 + v6 + k + 1) = *(_BYTE *)(k + a2);
      }
    }
    if ( *a1 )
      std::_Deallocate<16,0>((void *)*a1, a1[2] - *a1);
    *a1 = (unsigned __int64)v13;
    a1[1] = (unsigned __int64)v13 + v8;
    a1[2] = (unsigned __int64)v13 + v11;
    result = v6 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, v11);
    throw;
  }
  return result;
}

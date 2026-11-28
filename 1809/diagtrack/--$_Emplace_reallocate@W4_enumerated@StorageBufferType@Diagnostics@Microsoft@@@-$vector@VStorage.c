/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x1801D5FB0
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D65BC (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        _BYTE *a3)
{
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rax
  const struct std::nothrow_t *v8; // r15
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  const struct std::nothrow_t *v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r8
  __int64 i; // rcx
  unsigned __int64 v18; // r8
  __int64 j; // rcx
  char *v20; // r8
  _BYTE *v21; // r9
  _BYTE *v22; // rcx
  unsigned __int64 v23; // r14
  unsigned __int64 result; // rax
  void *v25; // [rsp+68h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = (const struct std::nothrow_t *)(v7 + 1);
  v9 = a1[2] - *a1;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = (const struct std::nothrow_t *)(v10 + v9);
    if ( v10 + v9 < (unsigned __int64)v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v11);
  v13 = v12;
  v25 = v12;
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
      v20 = (char *)v13 + v6 + 1;
      v21 = (_BYTE *)(v14 - a2);
      if ( a2 > v14 )
        v21 = 0LL;
      if ( v21 )
      {
        v22 = (char *)v13 + v6 + 1;
        v23 = a2 - (_QWORD)v20;
        do
        {
          *v22 = v22[v23];
          ++v22;
        }
        while ( (_BYTE *)(v22 - v20) != v21 );
      }
    }
    if ( *a1 )
      std::_Deallocate<16,0>((void *)*a1, (const struct std::nothrow_t *)(a1[2] - *a1));
    *a1 = (unsigned __int64)v13;
    a1[1] = (unsigned __int64)v8 + (_QWORD)v13;
    a1[2] = (unsigned __int64)v11 + (_QWORD)v13;
    result = v6 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v25, v11);
    throw;
  }
  return result;
}

/*
 * XREFs of ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1800F3458
 * Callers:
 *     ??$emplace_back@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregatorEvent@Diagnostics@Microsoft@@AEAU234@@Z @ 0x1800F3AA0 (--$emplace_back@AEAUAggregatorEvent@Diagnostics@Microsoft@@@-$vector@UAggregatorEvent@Diagnostic.c)
 * Callees:
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUAggregatorEvent@Diagnostics@Microsoft@@_K1@Z @ 0x1800F6E54 (-_Change_array@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Di.c)
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1801FA234 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AggregatorEvent &>(
        _QWORD *a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r9
  _QWORD *v15; // r15
  unsigned int v16; // ecx
  char v17; // r8
  SIZE_T v18; // r12
  void *v19; // rax
  char *v20; // r8
  char *v21; // rcx
  char *v22; // rdx
  char *v23; // rdx
  __int64 v24; // rbx
  __int64 v26; // [rsp+20h] [rbp-58h]
  _QWORD *v27; // [rsp+80h] [rbp+8h]
  __int64 v28; // [rsp+88h] [rbp+10h]

  v6 = (__int64)&a2[-*a1] / 24;
  v7 = (a1[1] - *a1) / 24LL;
  if ( v7 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v26 = v7 + 1;
  v9 = (a1[2] - *a1) / 24LL;
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 24 * v11;
  if ( v11 > 0xAAAAAAAAAAAAAAALL )
    v12 = -1LL;
  v13 = (__int64)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 24 * v6;
  v28 = 24 * v6;
  v15 = (_QWORD *)(24 * v6 + v13);
  try
  {
    *v15 = 0LL;
    v16 = *(_DWORD *)(a3 + 8);
    *((_DWORD *)v15 + 2) = v16;
    *((_DWORD *)v15 + 3) = *(_DWORD *)(a3 + 8);
    v17 = *(_BYTE *)(a3 + 16);
    *((_BYTE *)v15 + 16) = v17;
    if ( v16 )
    {
      v18 = 4LL * v16;
      v19 = JsonInternal::PodVectorBase::Reallocate(0LL, v18, v17);
      *v15 = v19;
      memcpy_0(v19, *(const void **)a3, v18);
      v8 = v26;
      v14 = v28;
    }
    v27 = v15;
    v20 = (char *)a1[1];
    v21 = (char *)*a1;
    if ( a2 == v20 )
    {
      if ( v21 != v20 )
      {
        v22 = (char *)(v13 + 12);
        v21 -= v13;
        do
        {
          *(_QWORD *)(v22 - 12) = *(_QWORD *)&v22[(_QWORD)v21 - 12];
          *((_DWORD *)v22 - 1) = *(_DWORD *)&v22[(_QWORD)v21 - 4];
          *(_DWORD *)v22 = *(_DWORD *)&v22[(_QWORD)v21];
          v22[4] = v22[(_QWORD)v21 + 4];
          *(_QWORD *)&v22[(_QWORD)v21 - 12] = 0LL;
          *(_QWORD *)&v22[(_QWORD)v21 - 4] = 0LL;
          v22[(_QWORD)v21 + 4] = 0;
          v22 += 24;
        }
        while ( &v22[(_QWORD)v21 - 12] != v20 );
      }
    }
    else
    {
      if ( v21 != a2 )
      {
        v23 = (char *)(v13 + 12);
        v21 -= v13;
        do
        {
          *(_QWORD *)(v23 - 12) = *(_QWORD *)&v23[(_QWORD)v21 - 12];
          *((_DWORD *)v23 - 1) = *(_DWORD *)&v23[(_QWORD)v21 - 4];
          *(_DWORD *)v23 = *(_DWORD *)&v23[(_QWORD)v21];
          v23[4] = v23[(_QWORD)v21 + 4];
          *(_QWORD *)&v23[(_QWORD)v21 - 12] = 0LL;
          *(_QWORD *)&v23[(_QWORD)v21 - 4] = 0LL;
          v23[(_QWORD)v21 + 4] = 0;
          v23 += 24;
        }
        while ( &v23[(_QWORD)v21 - 12] != a2 );
        v20 = (char *)a1[1];
      }
      v27 = (_QWORD *)v13;
      if ( a2 != v20 )
      {
        v21 = (char *)v15 + 36;
        v24 = (__int64)&a2[-v14 - v13];
        do
        {
          *(_QWORD *)(v21 - 12) = *(_QWORD *)&v21[v24 - 36];
          *((_DWORD *)v21 - 1) = *(_DWORD *)&v21[v24 - 28];
          *(_DWORD *)v21 = *(_DWORD *)&v21[v24 - 24];
          v21[4] = v21[v24 - 20];
          *(_QWORD *)&v21[v24 - 36] = 0LL;
          *(_QWORD *)&v21[v24 - 28] = 0LL;
          v21[v24 - 20] = 0;
          v21 += 24;
        }
        while ( &v21[v24 - 36] != v20 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Destroy(v21, v27, v15 + 3);
    std::_Deallocate<16,0>((void *)v13, 24 * v11);
    throw;
  }
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Change_array(a1, v13, v8, v11);
  return v28 + *a1;
}

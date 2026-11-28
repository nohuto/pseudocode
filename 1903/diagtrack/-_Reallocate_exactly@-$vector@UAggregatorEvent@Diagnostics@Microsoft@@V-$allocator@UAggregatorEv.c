/*
 * XREFs of ?_Reallocate_exactly@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800F6FB0
 * Callers:
 *     ??0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F3C20 (--0RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Reallocate_exactly(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rcx
  char *v6; // rax
  char *v7; // r9
  char *v8; // rdx
  __int64 v9; // rcx

  v4 = (a1[1] - *a1) / 24;
  v5 = 24 * a2;
  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    v5 = -1LL;
  v6 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  v7 = a1[1];
  if ( *a1 != v7 )
  {
    v8 = v6 + 12;
    v9 = *a1 - v6;
    do
    {
      *(_QWORD *)(v8 - 12) = *(_QWORD *)&v8[v9 - 12];
      *((_DWORD *)v8 - 1) = *(_DWORD *)&v8[v9 - 4];
      *(_DWORD *)v8 = *(_DWORD *)&v8[v9];
      v8[4] = v8[v9 + 4];
      *(_QWORD *)&v8[v9 - 12] = 0LL;
      *(_QWORD *)&v8[v9 - 4] = 0LL;
      v8[v9 + 4] = 0;
      v8 += 24;
    }
    while ( &v8[v9 - 12] != v7 );
  }
  return std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Change_array((__int64)a1, (__int64)v6, v4, a2);
}

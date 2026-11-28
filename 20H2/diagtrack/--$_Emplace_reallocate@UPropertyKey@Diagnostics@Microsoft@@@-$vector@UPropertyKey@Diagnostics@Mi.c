/*
 * XREFs of ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18007ADD4
 * Callers:
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18007B038 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800574E8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18007AFC0 (--$_Uninitialized_move@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@UPropertyKey@.c)
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18007C248 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  size_t v12; // rcx
  char *v13; // rdi
  char *v14; // rcx
  char *v15; // r12
  char *v16; // rdx
  char *v17; // r8
  char *v18; // rcx
  __int64 v19; // rcx
  char *v21; // [rsp+20h] [rbp-48h]
  char *v22; // [rsp+70h] [rbp+8h]
  unsigned __int64 v23; // [rsp+78h] [rbp+10h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  if ( v9 > 0x666666666666666LL - (v9 >> 1) )
  {
    v10 = v8;
  }
  else
  {
    v10 = (v9 >> 1) + v9;
    if ( v10 < v8 )
      v10 = v8;
  }
  v23 = v10;
  v11 = 40 * v10;
  v12 = 40 * v10;
  if ( v10 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v24 = 5 * v6;
  v14 = &v13[40 * v6];
  v15 = v14 + 40;
  v21 = v14 + 40;
  *((_QWORD *)v14 + 2) = 0LL;
  *((_QWORD *)v14 + 3) = 0LL;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  *((_QWORD *)v14 + 4) = *(_QWORD *)(a3 + 32);
  v16 = a1[1];
  v17 = v13;
  v18 = *a1;
  if ( a2 != v16 )
  {
    try
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        v18,
        a2,
        v13);
      v22 = v13;
      v17 = v15;
      v16 = a1[1];
      v18 = a2;
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v18, v22, v21);
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(40 * v23));
      throw;
    }
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
    v18,
    v16,
    v17);
  if ( *a1 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v19, *a1, a1[1]);
    std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(40 * ((a1[2] - *a1) / 40)));
  }
  *a1 = v13;
  a1[1] = &v13[40 * v8];
  a1[2] = &v13[v11];
  return (__int64)&(*a1)[8 * v24];
}

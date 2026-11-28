/*
 * XREFs of ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1801B2294
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801B3D80 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800158C8 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x18002A9EC (-allocate@-$allocator@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV-.c)
 *     ?_Calculate_growth@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x1800817AC (-_Calculate_growth@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gs.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x180089E20 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x18009C480 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 */

unsigned __int64 __fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  _OWORD *v5; // rbx
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r13
  _OWORD *v15; // rcx
  _OWORD *v16; // rax
  _OWORD *v17; // rdx
  __int64 v18; // rax
  unsigned __int64 result; // rax
  char *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+70h] [rbp+8h]

  v5 = a2;
  v7 = (unsigned __int64)a2 - *a1;
  v8 = (__int64)(a1[1] - *a1) >> 4;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v21 = v8 + 1;
  v9 = std::vector<gsl::span<enum gsl::byte const,-1>>::_Calculate_growth(a1, v8 + 1);
  v11 = std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate(v10, v9);
  v12 = v11;
  v20 = (char *)v11;
  try
  {
    v13 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
    v14 = v13 + v11;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)(v13 + v11),
      *a3,
      *a4);
    v15 = (_OWORD *)a1[1];
    v16 = (_OWORD *)*a1;
    v17 = (_OWORD *)v12;
    if ( v5 == v15 )
    {
      while ( v16 != v15 )
        *v17++ = *v16++;
    }
    else
    {
      if ( v16 != v5 )
      {
        do
          *v17++ = *v16++;
        while ( v16 != v5 );
        v15 = (_OWORD *)a1[1];
      }
      if ( v5 != v15 )
      {
        v18 = v14 + 16 - (_QWORD)v5;
        do
        {
          *(_OWORD *)((char *)v5 + v18) = *v5;
          ++v5;
        }
        while ( v5 != v15 );
      }
    }
    std::vector<JsonConstIterator>::_Change_array((__int64)a1, v12, v21, v9);
    result = v13 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(16 * v9));
    throw;
  }
  return result;
}

/*
 * XREFs of ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1800CDF9C
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1800D01C0 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x18005552C (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 */

unsigned __int64 __fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        _QWORD *a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  _OWORD *v6; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r13
  unsigned __int64 v11; // r12
  size_t v12; // rcx
  unsigned __int64 v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  _OWORD *v19; // rcx
  _OWORD *v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 result; // rax
  _QWORD *v25; // rdx
  _QWORD v26[11]; // [rsp+0h] [rbp-58h] BYREF

  v26[4] = -2LL;
  v6 = a2;
  v8 = (unsigned __int64)a2 - *a1;
  v9 = (__int64)(a1[1] - *a1) >> 4;
  if ( v9 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v10 = v9 + 1;
  v11 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v9 + 1);
  v12 = 16 * v11;
  if ( v11 > v13 )
    v12 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v15 = (__int64)v14;
  try
  {
    v16 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
    v17 = *a4;
    v18 = *a3;
    *(_QWORD *)(v16 + v15) = *a4;
    if ( v17 < 0 || (*(_QWORD *)(v16 + v15 + 8) = v18) == 0LL && v17 )
    {
      _o_terminate(v18);
      __debugbreak();
      goto _std__vector_gsl__span_enum_gsl__byte_const___1__std__allocator_gsl__span_enum_gsl__byte_const___1________Emplace_reallocate_enum_gsl__byte_const_____ptr64___int64_____1___catch$35;
    }
    v19 = (_OWORD *)a1[1];
    v20 = (_OWORD *)*a1;
    if ( v6 == v19 )
    {
      if ( v20 != v19 )
      {
        v21 = v15 - (_QWORD)v20;
        do
        {
          *(_OWORD *)((char *)v20 + v21) = *v20;
          ++v20;
        }
        while ( v20 != v19 );
      }
    }
    else
    {
      if ( v20 != v6 )
      {
        v22 = v15 - (_QWORD)v20;
        do
        {
          *(_OWORD *)((char *)v20 + v22) = *v20;
          ++v20;
        }
        while ( v20 != v6 );
        v19 = (_OWORD *)a1[1];
      }
      if ( v6 != v19 )
      {
        v23 = v15 + v16 + 16 - (_QWORD)v6;
        do
        {
          *(_OWORD *)((char *)v6 + v23) = *v6;
          ++v6;
        }
        while ( v6 != v19 );
      }
    }
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array((__int64)a1, v15, v10, v11);
    result = v16 + *a1;
  }
  catch ( ... )
  {
    v25 = v26;
_std__vector_gsl__span_enum_gsl__byte_const___1__std__allocator_gsl__span_enum_gsl__byte_const___1________Emplace_reallocate_enum_gsl__byte_const_____ptr64___int64_____1___catch$35:
    std::_Deallocate<16,0>((void *)v25[13], (const struct std::nothrow_t *)(16LL * v25[12]));
    throw;
  }
  return result;
}

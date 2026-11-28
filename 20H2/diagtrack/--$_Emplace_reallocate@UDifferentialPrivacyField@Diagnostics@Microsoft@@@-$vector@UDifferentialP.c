/*
 * XREFs of ??$_Emplace_reallocate@UDifferentialPrivacyField@Diagnostics@Microsoft@@@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18022D8A8
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CF844 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDifferentialPrivacyField@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@0@@Z @ 0x18022DA58 (--$_Uninitialized_move@PEAUDifferentialPrivacyField@Diagnostics@Microsoft@@PEAU123@V-$allocator@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Emplace_reallocate<Microsoft::Diagnostics::DifferentialPrivacyField>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  size_t v13; // rcx
  char *v14; // rax
  char *v15; // rdi
  __int64 v16; // rsi
  char *v17; // rdx
  char *v18; // r8
  char *v19; // rcx
  __int64 result; // rax
  unsigned __int64 v21; // [rsp+50h] [rbp+8h]
  char *v22; // [rsp+58h] [rbp+10h]

  v6 = (a2 - *a1) / 56;
  v7 = (a1[1] - *a1) / 56;
  if ( v7 == 0x492492492492492LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 56;
  v10 = v9 >> 1;
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v21 = v11;
  v12 = 56 * v11;
  v13 = 56 * v11;
  if ( v11 > 0x492492492492492LL )
    v13 = -1LL;
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v14;
  v22 = v14;
  try
  {
    v16 = 56 * v6;
    *(_OWORD *)&v14[v16] = *(_OWORD *)a3;
    *(_OWORD *)&v14[v16 + 16] = *(_OWORD *)(a3 + 16);
    *(_OWORD *)&v14[v16 + 32] = *(_OWORD *)(a3 + 32);
    *(_QWORD *)&v14[v16 + 48] = *(_QWORD *)(a3 + 48);
    v17 = a1[1];
    v18 = v14;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::DifferentialPrivacyField *,Microsoft::Diagnostics::DifferentialPrivacyField *,std::allocator<Microsoft::Diagnostics::DifferentialPrivacyField>>(
        v19,
        a2,
        v14);
      v18 = &v15[v16 + 56];
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::DifferentialPrivacyField *,Microsoft::Diagnostics::DifferentialPrivacyField *,std::allocator<Microsoft::Diagnostics::DifferentialPrivacyField>>(
      v19,
      v17,
      v18);
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, (const struct std::nothrow_t *)(56 * ((a1[2] - *a1) / 56)));
    *a1 = v15;
    a1[1] = &v15[56 * v8];
    a1[2] = &v15[v12];
    result = (__int64)&(*a1)[v16];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(56 * v21));
    throw;
  }
  return result;
}

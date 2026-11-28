/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@$$QEAV21@@Z @ 0x1801084AC
 * Callers:
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x18010E9E4 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K1@Z @ 0x1800BAD90 (-_Change_array@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 */

unsigned __int64 __fastcall std::vector<std::string>::_Emplace_reallocate<std::string>(char **a1, char *a2, __int64 a3)
{
  signed __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  char *v12; // rax
  unsigned __int64 v13; // rsi
  char *v14; // r9
  char *v15; // r8
  char *v16; // rcx
  _QWORD *v17; // rdx
  signed __int64 v18; // rcx
  _QWORD *v19; // rdx
  signed __int64 v20; // rcx
  _QWORD *v21; // rcx
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned __int64 result; // rax
  char *v25; // [rsp+20h] [rbp-48h]
  __int64 v26; // [rsp+70h] [rbp+8h]
  __int64 v27; // [rsp+78h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v7 + 1);
  v10 = 32 * v9;
  if ( v9 > v11 )
    v10 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v25 = v12;
  v13 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = &v12[v13];
  v27 = (__int64)&v12[v13 + 32];
  try
  {
    *((_QWORD *)v14 + 2) = 0LL;
    *((_QWORD *)v14 + 3) = 0LL;
    *(_OWORD *)v14 = *(_OWORD *)a3;
    *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 15LL;
    *(_BYTE *)a3 = 0;
    v26 = (__int64)&v12[v13];
    v15 = a1[1];
    v16 = *a1;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v17 = v12 + 24;
        v18 = v16 - v12;
        do
        {
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + v18 - 24);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + v18 - 8);
          *(_QWORD *)((char *)v17 + v18 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + v18) = 15LL;
          *((_BYTE *)v17 + v18 - 24) = 0;
          v17 += 4;
        }
        while ( (char *)v17 + v18 - 24 != v15 );
      }
    }
    else
    {
      if ( v16 != a2 )
      {
        v19 = v12 + 24;
        v20 = v16 - v12;
        do
        {
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + v20 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + v20 - 8);
          *(_QWORD *)((char *)v19 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + v20) = 15LL;
          *((_BYTE *)v19 + v20 - 24) = 0;
          v19 += 4;
        }
        while ( (char *)v19 + v20 - 24 != a2 );
        v15 = a1[1];
      }
      v26 = (__int64)v12;
      if ( a2 != v15 )
      {
        v21 = v14 + 56;
        v22 = &a2[-v13] - v12;
        do
        {
          *(v21 - 1) = 0LL;
          *v21 = 0LL;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v22 - 56);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v22 - 40);
          *(_QWORD *)((char *)v21 + v22 - 40) = 0LL;
          *(_QWORD *)((char *)v21 + v22 - 32) = 15LL;
          *((_BYTE *)v21 + v22 - 56) = 0;
          v21 += 4;
        }
        while ( (char *)v21 + v22 - 56 != v15 );
      }
    }
    std::vector<std::string>::_Change_array(a1, v12, v8, v9);
    result = (unsigned __int64)&(*a1)[v13];
  }
  catch ( ... )
  {
    std::vector<std::string>::_Destroy(v23, v26, v27);
    std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(32 * v9));
    throw;
  }
  return result;
}

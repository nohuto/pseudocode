/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x18009B074
 * Callers:
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800B4AA4 (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180045948 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005280C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K1@Z @ 0x1800B0680 (-_Change_array@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 */

unsigned __int64 __fastcall std::vector<std::string>::_Emplace_reallocate<std::string const &>(
        char **a1,
        char *a2,
        __int64 a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  unsigned __int64 v13; // r14
  char *v14; // r15
  __int64 v15; // rcx
  char *v16; // r9
  char *v17; // r8
  _QWORD *v18; // rdx
  signed __int64 v19; // r8
  _QWORD *v20; // rdx
  signed __int64 v21; // r8
  _QWORD *v22; // rdx
  signed __int64 v23; // rbx
  void *v25; // [rsp+28h] [rbp-50h]
  _QWORD *v26; // [rsp+80h] [rbp+8h]
  __int64 v27; // [rsp+88h] [rbp+10h]
  __int64 v28; // [rsp+98h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v27 = v7 + 1;
  v8 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v7 + 1);
  v9 = 32 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = v11;
  v25 = v11;
  v13 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = (char *)v11 + v13;
  v28 = (__int64)v11 + v13 + 32;
  try
  {
    std::string::string((_QWORD *)((char *)v11 + v13), a3);
    v26 = v14;
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v12 + 3;
        v19 = v17 - (char *)v12;
        v15 = 0LL;
        do
        {
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + v19 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + v19 - 8);
          *(_QWORD *)((char *)v18 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + v19) = 15LL;
          *((_BYTE *)v18 + v19 - 24) = 0;
          v18 += 4;
        }
        while ( (char *)v18 + v19 - 24 != v16 );
      }
    }
    else
    {
      if ( v17 == a2 )
      {
        v15 = 0LL;
      }
      else
      {
        v20 = v12 + 3;
        v21 = v17 - (char *)v12;
        v15 = 0LL;
        do
        {
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + v21 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + v21 - 8);
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 15LL;
          *((_BYTE *)v20 + v21 - 24) = 0;
          v20 += 4;
        }
        while ( (char *)v20 + v21 - 24 != a2 );
        v16 = a1[1];
      }
      v26 = v12;
      if ( a2 != v16 )
      {
        v22 = v14 + 56;
        v23 = &a2[-v13] - (char *)v12;
        do
        {
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 56);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 40);
          *(_QWORD *)((char *)v22 + v23 - 40) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 32) = 15LL;
          *((_BYTE *)v22 + v23 - 56) = 0;
          v22 += 4;
        }
        while ( (char *)v22 + v23 - 56 != v16 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::string>::_Destroy(v15, v26, v28);
    std::_Deallocate<16,0>(v25, 32 * v8);
    throw;
  }
  std::vector<std::string>::_Change_array(a1, v12, v27, v8, v8, v25, -2LL);
  return (unsigned __int64)&(*a1)[v13];
}

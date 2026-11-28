/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x1800A3614
 * Callers:
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800BF57C (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Change_array@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K1@Z @ 0x1800BAD90 (-_Change_array@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 */

unsigned __int64 __fastcall std::vector<std::string>::_Emplace_reallocate<std::string const &>(
        _QWORD *a1,
        _QWORD *a2,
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
  _QWORD *v15; // r9
  _QWORD *v16; // rcx
  _QWORD *v17; // r8
  _QWORD *v18; // r8
  signed __int64 v19; // rbx
  void *v21; // [rsp+28h] [rbp-50h]
  _QWORD *v22; // [rsp+80h] [rbp+8h]
  __int64 v23; // [rsp+88h] [rbp+10h]
  __int64 v24; // [rsp+98h] [rbp+20h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v23 = v7 + 1;
  v8 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
         a1,
         v7 + 1);
  v9 = 32 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = v11;
  v21 = v11;
  v13 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v14 = (char *)v11 + v13;
  v24 = (__int64)v11 + v13 + 32;
  try
  {
    std::string::string((_QWORD *)((char *)v11 + v13), a3);
    v22 = v14;
    v15 = (_QWORD *)a1[1];
    v16 = (_QWORD *)*a1;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v17 = v12 + 3;
        v16 = (_QWORD *)((char *)v16 - (__int64)v12);
        do
        {
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + (_QWORD)v16 - 24);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + (_QWORD)v16 - 8);
          *(_QWORD *)((char *)v17 + (_QWORD)v16 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + (_QWORD)v16) = 15LL;
          *((_BYTE *)v17 + (_QWORD)v16 - 24) = 0;
          v17 += 4;
        }
        while ( (_QWORD *)((char *)v16 + (_QWORD)v17 - 24) != v15 );
      }
    }
    else
    {
      if ( v16 != a2 )
      {
        v18 = v12 + 3;
        v16 = (_QWORD *)((char *)v16 - (__int64)v12);
        do
        {
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + (_QWORD)v16 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + (_QWORD)v16 - 8);
          *(_QWORD *)((char *)v18 + (_QWORD)v16 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + (_QWORD)v16) = 15LL;
          *((_BYTE *)v18 + (_QWORD)v16 - 24) = 0;
          v18 += 4;
        }
        while ( (_QWORD *)((char *)v16 + (_QWORD)v18 - 24) != a2 );
        v15 = (_QWORD *)a1[1];
      }
      v22 = v12;
      if ( a2 != v15 )
      {
        v16 = v14 + 56;
        v19 = (char *)a2 - v13 - (char *)v12;
        do
        {
          *(v16 - 1) = 0LL;
          *v16 = 0LL;
          *(_OWORD *)(v16 - 3) = *(_OWORD *)((char *)v16 + v19 - 56);
          *(_OWORD *)(v16 - 1) = *(_OWORD *)((char *)v16 + v19 - 40);
          *(_QWORD *)((char *)v16 + v19 - 40) = 0LL;
          *(_QWORD *)((char *)v16 + v19 - 32) = 15LL;
          *((_BYTE *)v16 + v19 - 56) = 0;
          v16 += 4;
        }
        while ( (_QWORD *)((char *)v16 + v19 - 56) != v15 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::string>::_Destroy(v16, v22, v24);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(32 * v8));
    throw;
  }
  std::vector<std::string>::_Change_array(a1, v12, v23, v8, v8, v21, -2LL);
  return v13 + *a1;
}

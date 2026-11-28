/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@QEAV21@AEBV21@@Z @ 0x1800140B4
 * Callers:
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180014C78 (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAV12@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x1800137EC (--$_Uninitialized_move@PEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEAV12@V.c)
 *     ?_Change_array@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_K1@Z @ 0x1800141C4 (-_Change_array@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 *     ?allocate@?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x180014240 (-allocate@-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEA.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18001DEB0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

unsigned __int64 __fastcall std::vector<std::string>::_Emplace_reallocate<std::string const &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned __int64 v4; // r15
  __int64 v5; // r14
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  _OWORD *v11; // rsi
  unsigned __int64 v12; // r15
  void *v13; // r13
  __int64 v14; // r12
  _QWORD *v15; // rdx
  _OWORD *v16; // r8
  _QWORD *v17; // rcx
  __int64 v19; // [rsp+28h] [rbp-40h]
  void *v20; // [rsp+70h] [rbp+8h]

  v4 = (unsigned __int64)a2 - *a1;
  v5 = (__int64)(a1[1] - *a1) >> 5;
  if ( v5 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = v5 + 1;
  v7 = (__int64)(a1[2] - *a1) >> 5;
  v8 = v7 >> 1;
  if ( v7 <= 0x7FFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v9 = v8 + v7;
    if ( v8 + v7 < v6 )
      v9 = v6;
  }
  else
  {
    v9 = v6;
  }
  v10 = std::allocator<std::wstring>::allocate(v8, v9);
  v11 = (_OWORD *)v10;
  v19 = v10;
  v12 = v4 & 0xFFFFFFFFFFFFFFE0uLL;
  v13 = (void *)(v12 + v10);
  v14 = v12 + v10 + 32;
  try
  {
    std::string::string(v12 + v10, a3);
    v20 = v13;
    v15 = (_QWORD *)a1[1];
    v16 = v11;
    v17 = (_QWORD *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::string *,std::string *,std::allocator<std::string>>(v17, a2, v11);
      v20 = v11;
      v16 = (_OWORD *)v14;
      v15 = (_QWORD *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<std::string *,std::string *,std::allocator<std::string>>(v17, v15, v16);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::string>>(v20);
    std::_Deallocate<16,0>(v19, 32 * v9);
    throw;
  }
  std::vector<std::string>::_Change_array(a1, v11, v6, v9, v14, v19);
  return v12 + *a1;
}

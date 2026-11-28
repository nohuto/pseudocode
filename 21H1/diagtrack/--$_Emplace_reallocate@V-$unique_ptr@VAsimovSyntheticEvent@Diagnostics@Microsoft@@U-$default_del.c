/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x18014790C
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x180262FF8 (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x1801448D8 (-_Change_array@-$vector@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_de.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18014494C (--$_Uninitialized_move@PEAV-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_.c)
 */

__int64 __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  __int64 v6; // r15
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  _QWORD *v13; // rsi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v20; // [rsp+70h] [rbp+8h]
  __int64 v21; // [rsp+78h] [rbp+10h]

  v6 = (__int64)(a2 - *a1) >> 3;
  v7 = (__int64)(a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 8 * v11;
  if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = &v13[v6];
  v20 = (__int64)(v14 + 1);
  v15 = *a3;
  *a3 = 0LL;
  *v14 = v15;
  v16 = a1[1];
  v17 = v13;
  v18 = *a1;
  if ( a2 != v16 )
  {
    try
    {
      std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent> *,std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>>(
        v18,
        a2,
        v13);
      v21 = (__int64)v13;
      v17 = (_QWORD *)v20;
      v16 = a1[1];
      v18 = a2;
    }
    catch ( ... )
    {
      std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>(v21, v20);
      std::_Deallocate<16,0>((char *)v13, (const struct std::nothrow_t *)(8 * v11));
      throw;
    }
  }
  std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent> *,std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>>(
    v18,
    v16,
    v17);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Change_array(
    (__int64)a1,
    (__int64)v13,
    v8,
    v11);
  return *a1 + 8 * v6;
}

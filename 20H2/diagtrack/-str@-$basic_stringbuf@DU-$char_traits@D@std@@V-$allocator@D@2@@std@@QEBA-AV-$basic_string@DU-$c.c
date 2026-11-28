/*
 * XREFs of ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180060FF8
 * Callers:
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180054BD0 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180060C20 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x180060C50 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x18008DC4C (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x18008F3A0 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F0D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::stringbuf::str(__int64 a1, _QWORD *a2)
{
  const void *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rbp
  __int64 v8; // r8
  __int64 v9; // r9
  size_t v10; // rbp
  unsigned __int64 v11; // rsi
  void *v12; // rbx
  __int64 v14; // rbx
  unsigned __int64 v15; // rdx
  void *v16; // r14
  void *v17; // rbx
  __int64 v18; // rax

  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 || !std::streambuf::pptr(a1) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) == 0 && std::streambuf::gptr(a1) )
    {
      v17 = (void *)std::streambuf::eback(a1);
      v18 = std::streambuf::egptr(a1);
      std::string::assign(a2, v17, v18 - (_QWORD)v17);
    }
  }
  else
  {
    v4 = (const void *)std::streambuf::pbase(a1);
    v7 = std::streambuf::pptr(a1);
    if ( v7 < *(_QWORD *)(a1 + 104) )
      v7 = *(_QWORD *)(a1 + 104);
    v10 = v7 - (_QWORD)v4;
    v11 = a2[3];
    if ( v10 > v11 )
    {
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v10 > 0x7FFFFFFFFFFFFFFFLL )
        std::string::_Xlen(v6, v5, v8, v9);
      if ( (v10 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v15 = v11 >> 1;
        if ( v11 <= 0x7FFFFFFFFFFFFFFFLL - (v11 >> 1) )
        {
          v14 = v15 + v11;
          if ( (v10 | 0xF) >= v15 + v11 )
            v14 = v10 | 0xF;
        }
      }
      v16 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v14 + 1);
      a2[2] = v10;
      a2[3] = v14;
      memcpy_0(v16, v4, v10);
      *((_BYTE *)v16 + v10) = 0;
      if ( v11 >= 0x10 )
        std::_Deallocate<16,0>(*a2, v11 + 1);
      *a2 = v16;
    }
    else
    {
      v12 = a2;
      if ( v11 >= 0x10 )
        v12 = (void *)*a2;
      a2[2] = v10;
      memmove_0(v12, v4, v10);
      *((_BYTE *)v12 + v10) = 0;
    }
  }
  return a2;
}

/*
 * XREFs of ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18002DB48
 * Callers:
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180013F1C (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x180015C50 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ?str@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18002D770 (-str@-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x18002D7A0 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180079CC0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1800BB9DC (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F5A30 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180171FD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::stringbuf::str(__int64 a1, _QWORD *a2)
{
  const void *v4; // r15
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  size_t v7; // rbp
  unsigned __int64 v8; // rsi
  void *v9; // rbx
  __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  void *v13; // r14
  void *v14; // rbx
  __int64 v15; // rax

  a2[2] = 0LL;
  a2[3] = 15LL;
  *(_BYTE *)a2 = 0;
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 || !std::streambuf::pptr(a1) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) == 0 && std::streambuf::gptr(a1) )
    {
      v14 = (void *)std::streambuf::eback(a1);
      v15 = std::streambuf::egptr(a1);
      std::string::assign(a2, v14, v15 - (_QWORD)v14);
    }
  }
  else
  {
    v4 = (const void *)std::streambuf::pbase(a1);
    v6 = std::streambuf::pptr(a1);
    if ( v6 < *(_QWORD *)(a1 + 104) )
      v6 = *(_QWORD *)(a1 + 104);
    v7 = v6 - (_QWORD)v4;
    v8 = a2[3];
    if ( v7 > v8 )
    {
      v11 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
        std::string::_Xlen(v5);
      if ( (v7 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v12 = v8 >> 1;
        if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
        {
          v11 = v12 + v8;
          if ( (v7 | 0xF) >= v12 + v8 )
            v11 = v7 | 0xF;
        }
      }
      v13 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v11 + 1);
      a2[2] = v7;
      a2[3] = v11;
      memcpy_0(v13, v4, v7);
      *((_BYTE *)v13 + v7) = 0;
      if ( v8 >= 0x10 )
        std::_Deallocate<16,0>(*a2, v8 + 1);
      *a2 = v13;
    }
    else
    {
      v9 = a2;
      if ( v8 >= 0x10 )
        v9 = (void *)*a2;
      a2[2] = v7;
      memmove_0(v9, v4, v7);
      *((_BYTE *)v9 + v7) = 0;
    }
  }
  return a2;
}

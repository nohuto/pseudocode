/*
 * XREFs of ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180016978
 * Callers:
 *     ??R_lambda_b35cc69304fb6d541535359b526bef6d_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800133B8 (--R_lambda_b35cc69304fb6d541535359b526bef6d_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x180015E60 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x180016350 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180016350.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180016794 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180016D78 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18012A3C0 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026342C (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

void __fastcall std::string::reserve(const void **Src, unsigned __int64 a2)
{
  _QWORD *v2; // rsi
  unsigned __int64 v3; // r15
  unsigned __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  size_t v10; // r8
  void *v11; // rcx
  const void *v12; // rbx
  size_t v13; // rcx
  void *v14; // rax
  const void *v15; // rbx

  v3 = (unsigned __int64)Src[2];
  if ( v3 <= a2 )
  {
    v6 = (unsigned __int64)Src[3];
    if ( v6 != a2 )
    {
      if ( v6 < a2 )
      {
        v7 = 0x7FFFFFFFFFFFFFFFLL;
        if ( 0x7FFFFFFFFFFFFFFFLL - v3 < a2 - v3 )
          std::string::_Xlen();
        v8 = a2 | 0xF;
        if ( (a2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v9 = v6 >> 1;
          if ( v6 <= 0x7FFFFFFFFFFFFFFFLL - (v6 >> 1) )
          {
            v7 = v9 + v6;
            if ( v8 >= v9 + v6 )
              v7 = v8;
          }
        }
        if ( (unsigned __int64)(v7 + 1) >= 0x1000 )
        {
          v13 = v7 + 40;
          if ( v7 + 40 < (unsigned __int64)(v7 + 1) )
            v13 = -1LL;
          v14 = operator new(v13);
          if ( !v14 )
          {
            _o__invalid_parameter_noinfo_noreturn();
            __debugbreak();
            goto LABEL_25;
          }
          v2 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *(v2 - 1) = v14;
        }
        else
        {
          v2 = 0LL;
          if ( v7 != -1 )
            v2 = operator new(v7 + 1);
        }
        Src[2] = (const void *)a2;
        v10 = v3 + 1;
        Src[3] = (const void *)v7;
        v11 = v2;
        if ( v6 < 0x10 )
        {
          memcpy_0(v2, Src, v10);
LABEL_14:
          *Src = v2;
          Src[2] = (const void *)v3;
          return;
        }
LABEL_25:
        v15 = *Src;
        memcpy_0(v11, *Src, v10);
        std::_Deallocate<16,0>(v15, v6 + 1);
        goto LABEL_14;
      }
      if ( v6 >= 0x10 && a2 < 0x10 )
      {
        v12 = *Src;
        memcpy_0(Src, *Src, v3 + 1);
        std::_Deallocate<16,0>(v12, (char *)Src[3] + 1);
        Src[3] = (const void *)15;
      }
    }
  }
}

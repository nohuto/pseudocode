/*
 * XREFs of ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800596B8
 * Callers:
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800594D4 (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180059AB8 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??R_lambda_b35cc69304fb6d541535359b526bef6d_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800F1550 (--R_lambda_b35cc69304fb6d541535359b526bef6d_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800F2D80 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800F2D80.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEBV10@QEBD@Z @ 0x1800F3600 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800F3600.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180122DC8 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026491C (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

void __fastcall std::string::reserve(const void **Src, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rsi
  unsigned __int64 v5; // r15
  unsigned __int64 v8; // r14
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t v12; // r8
  void *v13; // rcx
  const void *v14; // rbx
  size_t v15; // rcx
  void *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  const void *v19; // rbx

  v5 = (unsigned __int64)Src[2];
  if ( v5 <= a2 )
  {
    v8 = (unsigned __int64)Src[3];
    if ( v8 != a2 )
    {
      if ( v8 < a2 )
      {
        v9 = 0x7FFFFFFFFFFFFFFFLL;
        if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 - v5 )
          std::string::_Xlen(a2 - v5, a2, a3, a4);
        v10 = a2 | 0xF;
        if ( (a2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v11 = v8 >> 1;
          if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
          {
            v9 = v11 + v8;
            if ( v10 >= v11 + v8 )
              v9 = v10;
          }
        }
        if ( (unsigned __int64)(v9 + 1) >= 0x1000 )
        {
          v15 = v9 + 40;
          if ( v9 + 40 < (unsigned __int64)(v9 + 1) )
            v15 = -1LL;
          v16 = operator new(v15);
          if ( !v16 )
          {
            _o__invalid_parameter_noinfo_noreturn(v18, v17);
            __debugbreak();
            goto LABEL_25;
          }
          v4 = (_QWORD *)(((unsigned __int64)v16 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *(v4 - 1) = v16;
        }
        else
        {
          v4 = 0LL;
          if ( v9 != -1 )
            v4 = operator new(v9 + 1);
        }
        Src[2] = (const void *)a2;
        v12 = v5 + 1;
        Src[3] = (const void *)v9;
        v13 = v4;
        if ( v8 < 0x10 )
        {
          memcpy_0(v4, Src, v12);
LABEL_14:
          *Src = v4;
          Src[2] = (const void *)v5;
          return;
        }
LABEL_25:
        v19 = *Src;
        memcpy_0(v13, *Src, v12);
        std::_Deallocate<16,0>(v19, v8 + 1);
        goto LABEL_14;
      }
      if ( v8 >= 0x10 && a2 < 0x10 )
      {
        v14 = *Src;
        memcpy_0(Src, *Src, v5 + 1);
        std::_Deallocate<16,0>(v14, (char *)Src[3] + 1);
        Src[3] = (const void *)15;
      }
    }
  }
}

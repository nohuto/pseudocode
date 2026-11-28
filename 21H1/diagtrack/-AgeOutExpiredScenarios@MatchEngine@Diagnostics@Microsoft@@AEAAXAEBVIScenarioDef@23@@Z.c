/*
 * XREFs of ?AgeOutExpiredScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x180019F38
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800192B0 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800196C8 (-ProcessEventMatches@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITriggerInst@Diag.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U1@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@3AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180002290 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U1@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ?IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180019220 (-IsExpired@ScenarioInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@@Z @ 0x18003900C (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microso.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?erase@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18013320C (-erase@-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::MatchEngine::AgeOutExpiredScenarios(
        Microsoft::Diagnostics::MatchEngine *this,
        Microsoft::Diagnostics::MatchEngine **a2)
{
  std::_Ref_count_base *v2; // rsi
  Microsoft::Diagnostics::ScenarioInst *v3; // r15
  Microsoft::Diagnostics::MatchEngine *v5; // rbx
  struct _Mtx_internal_imp_t *v6; // r14
  int v7; // eax
  _OWORD *v8; // r12
  Microsoft::Diagnostics::MatchEngine **v9; // rbx
  Microsoft::Diagnostics::MatchEngine **v10; // rdi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v17[3]; // [rsp+48h] [rbp-38h] BYREF
  char v18; // [rsp+60h] [rbp-20h]
  Microsoft::Diagnostics::ScenarioInst *v19; // [rsp+68h] [rbp-18h]
  std::_Ref_count_base *v20; // [rsp+70h] [rbp-10h]
  Microsoft::Diagnostics::MatchEngine **v21; // [rsp+C0h] [rbp+40h] BYREF
  int v22; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+58h] BYREF

  v5 = this;
  if ( !*((_BYTE *)this + 240) )
  {
    v6 = (Microsoft::Diagnostics::MatchEngine *)((char *)this + 80);
    v17[2] = (char *)this + 80;
    v18 = 0;
    v7 = _Mtx_lock((Microsoft::Diagnostics::MatchEngine *)((char *)this + 80));
    if ( v7 )
    {
      std::_Throw_C_error(v7);
      goto LABEL_21;
    }
    v18 = 1;
    v3 = (Microsoft::Diagnostics::MatchEngine *)((char *)v5 + 176);
    v8 = (_OWORD *)(*((__int64 (__fastcall **)(Microsoft::Diagnostics::MatchEngine **))*a2 + 9))(a2);
    v9 = (Microsoft::Diagnostics::MatchEngine **)*((_QWORD *)v5 + 22);
    v10 = *(Microsoft::Diagnostics::MatchEngine ***)(*(_QWORD *)v3 + 8LL);
    v2 = *(std::_Ref_count_base **)v3;
    if ( !*((_BYTE *)v10 + 25) )
    {
      do
      {
        if ( memcmp_0(v10 + 4, v8, 0x10uLL) >= 0 )
        {
          v9 = v10;
          v10 = (Microsoft::Diagnostics::MatchEngine **)*v10;
        }
        else
        {
          v10 = (Microsoft::Diagnostics::MatchEngine **)v10[2];
        }
      }
      while ( !*((_BYTE *)v10 + 25) );
      v2 = *(std::_Ref_count_base **)v3;
    }
    if ( v9 == (Microsoft::Diagnostics::MatchEngine **)v2 || memcmp_0(v8, v9 + 4, 0x10uLL) < 0 )
    {
      v17[0] = v3;
      v17[1] = 0LL;
      v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(72LL);
      *(_OWORD *)(v11 + 32) = *v8;
      *(_QWORD *)(v11 + 48) = 0LL;
      *(_QWORD *)(v11 + 56) = 0LL;
      *(_QWORD *)(v11 + 64) = 0LL;
      *(_QWORD *)v11 = v2;
      *(_QWORD *)(v11 + 8) = v2;
      *(_QWORD *)(v11 + 16) = v2;
      *(_WORD *)(v11 + 24) = 0;
      std::_Tree<std::_Tmap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>,LessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>>,0>>::_Insert_hint<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>> &,std::_Tree_node<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>,void *> *>(
        v3,
        &v21,
        v9);
      v9 = v21;
    }
    a2 = v9 + 6;
    v5 = v9[6];
    while ( 1 )
    {
      if ( v5 == a2[1] || !Microsoft::Diagnostics::ScenarioInst::IsExpired(*(Microsoft::Diagnostics::ScenarioInst **)v5) )
      {
        v12 = _Mtx_unlock(v6);
        if ( !v12 )
          return;
LABEL_21:
        std::_Throw_C_error(v12);
      }
      else
      {
        v3 = *(Microsoft::Diagnostics::ScenarioInst **)v5;
        v19 = *(Microsoft::Diagnostics::ScenarioInst **)v5;
        v2 = (std::_Ref_count_base *)*((_QWORD *)v5 + 1);
        v20 = v2;
        *(_QWORD *)v5 = 0LL;
        *((_QWORD *)v5 + 1) = 0LL;
        v5 = *(Microsoft::Diagnostics::MatchEngine **)std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::erase(
                                                        a2,
                                                        v17,
                                                        v5);
        if ( *(_DWORD *)&CallbackContext <= 3u )
          goto LABEL_18;
      }
      if ( (qword_180378218 & 2) != 0 && (qword_180378220 & 2) == qword_180378220 )
      {
        LODWORD(v21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 7) + 144LL))(*((_QWORD *)v3 + 7));
        v22 = 0;
        v23 = (__int64)v3 + 12;
        v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v3 + 7) + 72LL))(*((_QWORD *)v3 + 7));
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          (int)&unk_18032859B,
          v14,
          v15,
          &v16,
          &v23,
          (__int64)&v22,
          (__int64)&v21);
      }
LABEL_18:
      if ( v2 )
        std::_Ref_count_base::_Decref(v2);
    }
  }
}

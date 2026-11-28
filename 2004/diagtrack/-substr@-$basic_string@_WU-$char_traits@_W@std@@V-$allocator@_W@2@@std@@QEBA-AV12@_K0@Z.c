/*
 * XREFs of ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005DEB0
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800172F0 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x18004D274 (-GetModernBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEBV-$basic_str.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18005819C (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x18005A7C0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     _lambda_23be242f44fc121505a7a8e4bef27204_::operator() @ 0x18008A368 (_lambda_23be242f44fc121505a7a8e4bef27204_--operator().c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800A09B0 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800A742C (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800A89E4 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B8BEC (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F58EC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1800F7060 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801047F0 (-ExpandAllowedListEnvironmentString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_W.c)
 *     ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801108D4 (-ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180135990 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801485E4 (-ParseTraceProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_t.c)
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014BA34 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180155D08 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801568E8 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180177C34 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801860B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?getFilenameNoExt@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18019E62C (-getFilenameNoExt@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801BFE7C (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C1940 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DEEFC (-GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     _lambda_f2c78d25061ef0bf7a2e9c349c18be08_::operator() @ 0x1801E5694 (_lambda_f2c78d25061ef0bf7a2e9c349c18be08_--operator().c)
 *     _lambda_261fd94b498d0d1e79ce8ad3245484c7_::operator() @ 0x1801F4F88 (_lambda_261fd94b498d0d1e79ce8ad3245484c7_--operator().c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801F66D8 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801FFBB0 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$.c)
 *     ?CallFileFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020ABB8 (-CallFileFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@_NAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18020B634 (-CallRegistryFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020EB00 (-ParseFromXml@FilterFunction@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFil.c)
 *     ?ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18020F120 (-ParseFromXml@FilterTransition@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIF.c)
 *     ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180235C58 (-GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$basic_string@_WU-$char_trai.c)
 *     _lambda_e297ea3a45cf992b8d32fc7eb700964c_::operator() @ 0x18026C3E4 (_lambda_e297ea3a45cf992b8d32fc7eb700964c_--operator().c)
 *     _lambda_e6f346e57c01daddc59ec6bbabe0a369_::operator() @ 0x18027203C (_lambda_e6f346e57c01daddc59ec6bbabe0a369_--operator().c)
 *     _lambda_75743fd958269303c2a0b531a3e85e10_::operator() @ 0x1802742A4 (_lambda_75743fd958269303c2a0b531a3e85e10_--operator().c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802964E0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

char *__fastcall std::wstring::substr(_QWORD *a1, char *a2, unsigned __int64 a3, size_t a4)
{
  unsigned __int64 v5; // rdi
  size_t v6; // rdi
  unsigned __int64 v7; // rbp
  char *v8; // r15
  char *v9; // rsi
  size_t v10; // rdi
  __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  char *v15; // r14
  char *v16; // rcx
  const struct std::nothrow_t *v17; // rdx
  _BYTE *v18; // r8
  const struct std::nothrow_t *v19; // rdx
  signed __int64 v20; // rcx
  size_t v21; // rcx
  void *v22; // rax

  *((_QWORD *)a2 + 3) = 7LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *(_WORD *)a2 = 0;
  v5 = a1[2];
  if ( v5 < a3 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
    goto LABEL_34;
  }
  v6 = v5 - a3;
  if ( v6 >= a4 )
    v6 = a4;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v7 = *((_QWORD *)a2 + 3);
  v8 = (char *)a1 + 2 * a3;
  if ( v6 <= v7 )
  {
    v9 = a2;
    if ( v7 >= 8 )
      v9 = *(char **)a2;
    *((_QWORD *)a2 + 2) = v6;
    v10 = 2 * v6;
    memmove_0(v9, v8, v10);
    *(_WORD *)&v9[v10] = 0;
    return a2;
  }
  v12 = 0x7FFFFFFFFFFFFFFELL;
  if ( v6 > 0x7FFFFFFFFFFFFFFELL )
LABEL_34:
    std::_Xlength_error("string too long");
  if ( (v6 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v13 = v7 >> 1;
    if ( v7 <= 0x7FFFFFFFFFFFFFFELL - (v7 >> 1) )
    {
      v12 = v13 + v7;
      if ( (v6 | 7) >= v13 + v7 )
        v12 = v6 | 7;
    }
  }
  v14 = 2 * (v12 + 1);
  if ( (unsigned __int64)(v12 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_27;
  if ( v14 >= 0x1000 )
    goto LABEL_28;
  if ( v14 )
    v15 = (char *)operator new(2 * (v12 + 1));
  else
    v15 = 0LL;
  while ( 1 )
  {
    *((_QWORD *)a2 + 2) = v6;
    v6 *= 2LL;
    *((_QWORD *)a2 + 3) = v12;
    memcpy_0(v15, v8, v6);
    *(_WORD *)&v15[v6] = 0;
    if ( v7 < 8 )
      break;
    v16 = *(char **)a2;
    v17 = (const struct std::nothrow_t *)(2 * v7 + 2);
    if ( (unsigned __int64)v17 < 0x1000 )
    {
      operator delete(v16, v17);
      break;
    }
    v18 = (_BYTE *)*((_QWORD *)v16 - 1);
    v19 = (const struct std::nothrow_t *)(2 * v7 + 41);
    v20 = v16 - v18;
    if ( (unsigned __int64)(v20 - 8) <= 0x1F )
    {
      operator delete(v18, v19);
      break;
    }
    do
    {
      _o__invalid_parameter_noinfo_noreturn(v20, v19);
      __debugbreak();
LABEL_27:
      v14 = -1LL;
LABEL_28:
      v21 = v14 + 39;
      if ( v14 + 39 < v14 )
        v21 = -1LL;
      v22 = operator new(v21);
    }
    while ( !v22 );
    v15 = (char *)(((unsigned __int64)v22 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v15 - 1) = v22;
  }
  *(_QWORD *)a2 = v15;
  return a2;
}

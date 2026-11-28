/*
 * XREFs of ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007128C
 * Callers:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180031100 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18006FD54 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800728F4 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180073C00 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800C73D0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x1800F85A8 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801568E8 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ??R_lambda_b842a02468a09f7df9a2fbabfcc8a774_@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x180177868 (--R_lambda_b842a02468a09f7df9a2fbabfcc8a774_@@QEBAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180179138 (-LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_W.c)
 *     ?LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019A108 (-LoadPersistedTelemetryFeatures@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801AA6C4 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B25D4 (-EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801BA5D0 (-SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x1801D24D4 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D39F4 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D5014 (-UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ??R_lambda_3d75025bb35b40e55bfc9f8d83f926f0_@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@2@@Z @ 0x1801E4C90 (--R_lambda_3d75025bb35b40e55bfc9f8d83f926f0_@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F9898 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F9D4C (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x180211180 (-do_transform@-$collate@_W@std@@MEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x180235408 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 *     ?IsMultiUserAwareProcess@ApiServer@Diagnostics@Microsoft@@IEAAJAEA_N@Z @ 0x1802363F4 (-IsMultiUserAwareProcess@ApiServer@Diagnostics@Microsoft@@IEAAJAEA_N@Z.c)
 *     _lambda_596d579fe15fb62c8b023bfd9480c85a_::operator() @ 0x18024828C (_lambda_596d579fe15fb62c8b023bfd9480c85a_--operator().c)
 *     ?FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180272E58 (-FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180277560 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 *     ?LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180278134 (-LaunchTimeTravelDebuggingProcess@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@SAKAE.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180279170 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x180287934 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180292868 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 * Callees:
 *     ??R_lambda_a3050a43f3157934f354774ab3dd2e02_@@QEBAXQEA_WQEB_W_K2_W@Z @ 0x18007194C (--R_lambda_a3050a43f3157934f354774ab3dd2e02_@@QEBAXQEA_WQEB_W_K2_W@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x18016BCD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

void __fastcall std::wstring::resize(char *Src, unsigned __int64 a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 *v4; // rcx
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbp
  __int64 v8; // rdi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  size_t v12; // rdx
  _QWORD *v13; // r14
  _WORD *v14; // rdi
  unsigned __int64 j; // rcx
  _WORD *v16; // rdi
  unsigned __int64 i; // rcx
  __int64 v18; // rdi
  size_t v19; // rcx
  void *v20; // rax
  __int64 v21; // rdx
  unsigned __int64 *v22; // [rsp+60h] [rbp+8h]

  v2 = Src;
  v4 = (unsigned __int64 *)(Src + 16);
  v22 = v4;
  v5 = v2[3];
  v6 = *v4;
  if ( a2 <= *v4 )
  {
    if ( v5 >= 8 )
      v2 = (_QWORD *)*v2;
    *v4 = a2;
    *((_WORD *)v2 + a2) = 0;
  }
  else
  {
    v7 = a2 - v6;
    if ( a2 - v6 <= v5 - v6 )
    {
      *v4 = a2;
      if ( v5 >= 8 )
        v2 = (_QWORD *)*v2;
      v16 = (_WORD *)v2 + v6;
      if ( v7 )
      {
        for ( i = a2 - v6; i; --i )
          *v16++ = 0;
      }
      *((_WORD *)v2 + a2) = 0;
    }
    else
    {
      v8 = 0x7FFFFFFFFFFFFFFELL;
      if ( 0x7FFFFFFFFFFFFFFELL - v6 < v7 )
        std::string::_Xlen(v4);
      v9 = a2 | 7;
      if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v10 = v5 >> 1;
        if ( v5 <= 0x7FFFFFFFFFFFFFFELL - (v5 >> 1) )
        {
          v8 = v10 + v5;
          if ( v9 >= v10 + v5 )
            v8 = v9;
        }
      }
      v11 = 0x7FFFFFFFFFFFFFFFLL;
      v12 = 2 * (v8 + 1);
      if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v12 = -1LL;
      if ( v12 >= 0x1000 )
      {
        v19 = v12 + 39;
        if ( v12 + 39 < v12 )
          v19 = -1LL;
        v20 = operator new(v19);
        if ( !v20 )
        {
          _o__invalid_parameter_noinfo_noreturn(v11, v21);
          __debugbreak();
          JUMPOUT(0x180071471LL);
        }
        v13 = (_QWORD *)(((unsigned __int64)v20 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v13 - 1) = v20;
      }
      else if ( v12 )
      {
        v13 = operator new(v12);
      }
      else
      {
        v13 = 0LL;
      }
      v2[3] = v8;
      *v22 = a2;
      if ( v5 >= 8 )
      {
        v18 = *v2;
        _lambda_a3050a43f3157934f354774ab3dd2e02_::operator()(v11, v13, *v2, v6, v7, 0);
        std::_Deallocate<16,0>(v18, 2 * v5 + 2);
      }
      else
      {
        memcpy_0(v13, v2, 2 * v6);
        v14 = (_WORD *)v13 + v6;
        if ( v7 )
        {
          for ( j = v7; j; --j )
            *v14++ = 0;
        }
        *((_WORD *)v13 + v6 + v7) = 0;
      }
      *v2 = v13;
    }
  }
}

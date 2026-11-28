/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18009D5AC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18004F220 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18009D4FC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?AddForwarderToForwarderMap@Forwarders@Utils@Diagnostics@Microsoft@@SAXAEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@6@@Z @ 0x1800FCF60 (-AddForwarderToForwarderMap@Forwarders@Utils@Diagnostics@Microsoft@@SAXAEBV-$shared_ptr@VIForwar.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18010469C (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180119550 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x180191DF0 (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@@Z @ 0x18019321C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1801AD090 (-RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIForw.c)
 *     _lambda_7f7c6a4077ac0bd96a40666eb43f399f_::operator() @ 0x1801FC9D8 (_lambda_7f7c6a4077ac0bd96a40666eb43f399f_--operator().c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022B0AC (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     _lambda_8b168d95d3d327433583e3df56e4ede4_::operator() @ 0x180266548 (_lambda_8b168d95d3d327433583e3df56e4ede4_--operator().c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802682D0 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
        __int64 a1,
        _QWORD *a2,
        __m128i *a3)
{
  _QWORD *v3; // rsi
  _QWORD *v6; // r9
  __int64 *v7; // rax
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r11
  __int64 v10; // r8
  _WORD *v11; // r10
  int v12; // edx
  char *v13; // rcx
  bool v14; // sf
  _QWORD *v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // xmm0_8
  unsigned __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // r11
  bool v21; // sf
  _QWORD *result; // rax
  __m128i v23; // [rsp+0h] [rbp-18h]

  v3 = *(_QWORD **)a1;
  v6 = *(_QWORD **)a1;
  v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  if ( !*((_BYTE *)v7 + 25) )
  {
    v23 = *a3;
    do
    {
      v8 = v7 + 4;
      v9 = v7[6];
      if ( (unsigned __int64)v7[7] >= 8 )
        v8 = (_QWORD *)*v8;
      v10 = v7[6];
      v11 = (_WORD *)v23.m128i_i64[0];
      if ( v23.m128i_i64[1] < v9 )
        v10 = v23.m128i_i64[1];
      v12 = 0;
      if ( v10 )
      {
        v13 = (char *)v8 - v23.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v11 + (_QWORD)v13) < *v11 )
          {
            v12 = -1;
            goto LABEL_14;
          }
          if ( *(_WORD *)((char *)v11 + (_QWORD)v13) > *v11 )
            break;
          if ( v10 == 1 )
            goto LABEL_14;
          --v10;
          ++v11;
        }
        v12 = 1;
      }
LABEL_14:
      v14 = v12 < 0;
      if ( !v12 )
      {
        if ( v9 < v23.m128i_i64[1] )
          goto LABEL_16;
        if ( v9 > v23.m128i_i64[1] )
        {
LABEL_19:
          v6 = v7;
          v7 = (__int64 *)*v7;
          continue;
        }
        v14 = 0;
      }
      if ( !v14 )
        goto LABEL_19;
LABEL_16:
      v7 = (__int64 *)v7[2];
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( v6 == v3 )
    goto LABEL_35;
  v15 = v6 + 4;
  v16 = v6[6];
  if ( v6[7] >= 8uLL )
    v15 = (_QWORD *)*v15;
  v17 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  v18 = v17;
  if ( v16 < v17 )
    v18 = v6[6];
  v19 = 0;
  if ( v18 )
  {
    v20 = a3->m128i_i64[0] - (_QWORD)v15;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v15 + v20) < *(_WORD *)v15 )
      {
        v19 = -1;
        goto LABEL_33;
      }
      if ( *(_WORD *)((char *)v15 + v20) > *(_WORD *)v15 )
        break;
      if ( v18 == 1 )
        goto LABEL_33;
      --v18;
      v15 = (_QWORD *)((char *)v15 + 2);
    }
    v19 = 1;
  }
LABEL_33:
  v21 = v19 < 0;
  if ( !v19 )
  {
    if ( v17 > v16 )
      goto LABEL_36;
    if ( v17 < v16 )
      goto LABEL_35;
    v21 = 0;
  }
  if ( v21 )
LABEL_35:
    v6 = v3;
LABEL_36:
  result = a2;
  *a2 = v6;
  return result;
}

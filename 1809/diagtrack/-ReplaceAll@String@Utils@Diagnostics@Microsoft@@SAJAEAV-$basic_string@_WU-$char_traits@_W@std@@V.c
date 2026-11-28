/*
 * XREFs of ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043580
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x18001BA80 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180029894 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D868C (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AC4A4 (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1801D7AA8 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180230380 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 * Callees:
 *     ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x180043114 (-IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@2@_K@Z @ 0x180045650 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KV-$basic_string_view.c)
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x180045890 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAll(_QWORD *a1, __int128 *a2, __m128i *a3, char a4)
{
  _QWORD *v7; // rbx
  unsigned __int64 v9; // r8
  __int128 *v10; // rdx
  __int64 i; // rax
  __int64 v12; // rax
  __int128 *v13; // rcx
  __int64 v14; // rsi
  const char *v15; // r9
  _QWORD *v16; // rax
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF
  __int128 v19; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = a1;
  if ( !*((_QWORD *)a2 + 1) )
    return 2147500037LL;
  if ( !a4 )
  {
    v18 = *a2;
    if ( a1[3] >= 8uLL )
      a1 = (_QWORD *)*a1;
    v12 = v7[2];
    *(_QWORD *)&v17 = a1;
    *((_QWORD *)&v17 + 1) = v12;
    v9 = 0LL;
    v13 = &v17;
    goto LABEL_9;
  }
  v17 = *a2;
  v9 = 0LL;
  v10 = &v17;
LABEL_5:
  for ( i = std::wstring::find(a1, v10, v9);
        ;
        i = Microsoft::Diagnostics::Utils::String::IFindSeqeunce(v13, (__int64)&v18, v9) )
  {
    v14 = i;
    if ( i == -1 )
      break;
    try
    {
      std::wstring::replace(v7, i, *((_QWORD *)a2 + 1), a3->m128i_i64[0], _mm_srli_si128(*a3, 8).m128i_u64[0]);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x225,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                             v15);
    }
    v9 = v14 + a3->m128i_i64[1];
    v18 = *a2;
    if ( a4 )
    {
      v10 = &v18;
      a1 = v7;
      goto LABEL_5;
    }
    v16 = v7;
    if ( v7[3] >= 8uLL )
      v16 = (_QWORD *)*v7;
    *(_QWORD *)&v17 = v16;
    *((_QWORD *)&v17 + 1) = v7[2];
    v19 = v17;
    v13 = &v19;
LABEL_9:
    ;
  }
  return 0LL;
}

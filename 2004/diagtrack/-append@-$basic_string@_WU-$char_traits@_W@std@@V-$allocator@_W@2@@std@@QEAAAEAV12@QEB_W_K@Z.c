/*
 * XREFs of ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004CAA0
 * Callers:
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F5DF4 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F6E60 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x18012C0C8 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 *     ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2AEAVAutoDeleteFile@@@Z @ 0x18014CF4C (-PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_NVBackupState@23@V-$basic_string_.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18017EC10 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180197ADC (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801985E0 (-CopyInboxSettingsForNamespaceToMutableDirectory@SettingsManager@Diagnostics@Microsoft@@AEAA_NV-.c)
 *     ?RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019D030 (-RetryParseWithBackupSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState.c)
 *     ?SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801BA5D0 (-SetAgentOwner@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E64F0 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x1801E7490 (-CreateForwarderAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E77C0 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVIActionDef@23@_NAEBVEscalationWorkItemState@23@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F6F44 (-CreateActionDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$ch.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180226C30 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

char **__fastcall std::wstring::append(char **Src, void *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  size_t v4; // r14
  char *v5; // r15
  char *v8; // rbp
  char *v9; // rdi
  char *v10; // rbp
  const struct std::nothrow_t *v11; // rdx
  __int64 v13; // rbp
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  char *v17; // rdi
  char *v18; // rax
  size_t v19; // r8
  char *v20; // rcx
  size_t v21; // rcx
  void *v22; // rax
  char *v23; // [rsp+50h] [rbp+8h]

  v3 = (unsigned __int64)Src[3];
  v4 = a3;
  v5 = Src[2];
  if ( a3 > v3 - (unsigned __int64)v5 )
  {
    v13 = 0x7FFFFFFFFFFFFFFELL;
    if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a3 )
      std::_Xlength_error("string too long");
    v23 = &v5[a3];
    v14 = (unsigned __int64)&v5[a3] | 7;
    if ( v14 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v15 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
      {
        v13 = v15 + v3;
        if ( v14 >= v15 + v3 )
          v13 = (unsigned __int64)&v5[a3] | 7;
      }
    }
    v16 = 2 * (v13 + 1);
    if ( (unsigned __int64)(v13 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_23;
    if ( v16 >= 0x1000 )
      goto LABEL_24;
    if ( v16 )
      v17 = (char *)operator new(2 * (v13 + 1));
    else
      v17 = 0LL;
    while ( 1 )
    {
      v18 = &v5[v4];
      Src[3] = (char *)v13;
      v4 *= 2LL;
      Src[2] = v18;
      v19 = 2LL * (_QWORD)v5;
      v5 = &v17[2 * (_QWORD)v5];
      if ( v3 < 8 )
        break;
      v10 = *Src;
      memcpy_0(v17, *Src, v19);
      memcpy_0(v5, a2, v4);
      v11 = (const struct std::nothrow_t *)(2 * v3 + 2);
      *(_WORD *)&v17[2 * (_QWORD)v23] = 0;
      if ( (unsigned __int64)v11 < 0x1000 )
        goto LABEL_6;
      v20 = (char *)*((_QWORD *)v10 - 1);
      v11 = (const struct std::nothrow_t *)(2 * v3 + 41);
      v13 = v10 - v20;
      if ( (unsigned __int64)(v13 - 8) <= 0x1F )
      {
        v10 = v20;
LABEL_6:
        operator delete(v10, v11);
        goto LABEL_7;
      }
      do
      {
        _o__invalid_parameter_noinfo_noreturn(v20, v11);
        __debugbreak();
LABEL_23:
        v16 = -1LL;
LABEL_24:
        v21 = v16 + 39;
        if ( v16 + 39 < v16 )
          v21 = -1LL;
        v22 = operator new(v21);
      }
      while ( !v22 );
      v17 = (char *)(((unsigned __int64)v22 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v17 - 1) = v22;
    }
    memcpy_0(v17, Src, v19);
    memcpy_0(v5, a2, v4);
    *(_WORD *)&v17[2 * (_QWORD)v23] = 0;
LABEL_7:
    *Src = v17;
  }
  else
  {
    v8 = &v5[a3];
    v9 = (char *)Src;
    Src[2] = &v5[a3];
    if ( v3 >= 8 )
      v9 = *Src;
    memmove_0(&v9[2 * (_QWORD)v5], a2, 2 * a3);
    *(_WORD *)&v9[2 * (_QWORD)v8] = 0;
  }
  return Src;
}

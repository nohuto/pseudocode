/*
 * XREFs of ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18011F1A0
 * Callers:
 *     ??$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18001FE7C (--$GetScenarioObjectByHash@VIActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ??$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVToggleTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180025B8C (--$GetScenarioObjectByHash@VToggleTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Dia.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800EA730 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVGetShutdownTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18011DA2C (--$GetScenarioObjectByHash@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCach.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18011FD90 (--$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRunEx.c)
 *     ??$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18011FE74 (--$make_shared@VGetFileActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileActio.c)
 *     ??$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18011FF8C (--$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetRegKeyA.c)
 *     ??$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18012004C (--$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStartTrac.c)
 *     ??$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801200AC (--$make_shared@VGetShutdownTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGet.c)
 *     ??$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180120140 (--$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSt.c)
 *     _lambda_7b60d393761dd131978a239a18f50813_::operator() @ 0x1801201F4 (_lambda_7b60d393761dd131978a239a18f50813_--operator().c)
 *     ??$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180120260 (--$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSn.c)
 *     ??$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801202C0 (--$make_shared@VStartImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VS.c)
 *     ??$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801203EC (--$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VToggleTr.c)
 *     ??$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18012044C (--$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStopTraceA.c)
 *     ??$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18012051C (--$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapTraceA.c)
 *     ??$make_shared@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSoftLandingActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180120624 (--$make_shared@VSoftLandingActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSoftLand.c)
 *     ??$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801206C8 (--$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileI.c)
 *     ??$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18012077C (--$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetMem.c)
 *     ??$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180120860 (--$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetPr.c)
 *     ??$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180120944 (--$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetKer.c)
 *     ??$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801209D4 (--$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VEnableRA.c)
 *     ??$make_shared@VCreateSifActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCreateSifActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18014A0F4 (--$make_shared@VCreateSifActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCreateSifA.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180159D98 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180160F30 (IsPicRetrieveFileInfoPresent.c)
 *     ??$?0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802004C8 (--$-0VSnapSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VSnapSnapshotActionDef@Diag.c)
 *     ??$?0VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180200544 (--$-0VStartSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartSnapshotActionDef@Di.c)
 *     ??$?0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802005C0 (--$-0VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStartTimeTrave.c)
 *     ??$?0VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18020063C (--$-0VStopSnapshotActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopSnapshotActionDef@Diag.c)
 *     ??$?0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@$0A@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802006B8 (--$-0VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStopTimeTravelD.c)
 *     ??$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDelayActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180201058 (--$make_shared@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDelayActionDef.c)
 *     ??$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAppxPackageActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802010B8 (--$make_shared@VGetAppxPackageActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetAp.c)
 *     ??$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetWNFStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18020114C (--$make_shared@VGetWNFStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetWNFSt.c)
 *     ??$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VNotifyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802011B0 (--$make_shared@VNotifyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VNotifyActionD.c)
 *     ??$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18020125C (--$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRADARActionDef.c)
 *     ??$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802012C0 (--$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSetRegKeyA.c)
 *     ??$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180201324 (--$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@V.c)
 *     ??$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180201384 (--$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapRADARA.c)
 *     ??$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSnapSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802013E8 (--$make_unique@VSnapSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSna.c)
 *     ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18020146C (--$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSt.c)
 *     ??$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180201514 (--$make_unique@VStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uni.c)
 *     ??$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1802015AC (--$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSto.c)
 *     ??$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180201648 (--$make_unique@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$uniq.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802016CC (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::IActionDef::Create(_QWORD *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  __m128i v7; // xmm1
  __int64 v8; // r8
  unsigned __int64 v9; // xmm0_8
  __m128i v10; // xmm1
  __int64 v11; // r13
  __int64 v12; // r8
  unsigned __int64 v13; // xmm0_8
  __m128i v14; // xmm1
  __int64 v15; // r15
  __int64 v16; // r8
  unsigned __int64 v17; // xmm0_8
  __m128i v18; // xmm1
  __int64 v19; // r12
  __int64 v20; // r8
  unsigned __int64 v21; // xmm0_8
  __m128i v22; // xmm1
  __int64 v23; // r8
  unsigned __int64 v24; // xmm0_8
  __m128i v25; // xmm1
  __int64 v26; // r8
  unsigned __int64 v27; // xmm0_8
  __m128i v28; // xmm1
  __int64 v29; // r8
  unsigned __int64 v30; // xmm0_8
  __m128i v31; // xmm1
  __int64 v32; // r8
  unsigned __int64 v33; // xmm0_8
  __m128i v34; // xmm1
  __int64 v35; // r8
  unsigned __int64 v36; // xmm0_8
  __m128i v37; // xmm1
  __int64 v38; // r8
  unsigned __int64 v39; // xmm0_8
  __m128i v40; // xmm1
  __int64 v41; // r14
  __int64 v42; // r8
  unsigned __int64 v43; // xmm0_8
  int v44; // eax
  __m128i v45; // xmm1
  unsigned __int64 v46; // xmm0_8
  __m128i v47; // xmm1
  __int64 v48; // r8
  unsigned __int64 v49; // xmm0_8
  __m128i v50; // xmm1
  __int64 v51; // r8
  unsigned __int64 v52; // xmm0_8
  __m128i v53; // xmm1
  unsigned __int64 v54; // xmm0_8
  __m128i v55; // xmm1
  unsigned __int64 v56; // xmm0_8
  _QWORD *FileAction; // rax
  std::_Ref_count_base *v58; // rcx
  __m128i v60; // xmm1
  __int64 v61; // r8
  unsigned __int64 v62; // xmm0_8
  __m128i v63; // xmm1
  unsigned __int64 v64; // xmm0_8
  __int64 v65; // rax
  __m128i v66; // xmm1
  unsigned __int64 v67; // xmm0_8
  __int64 v68; // rcx
  __m128i v69; // xmm1
  __int64 v70; // r8
  unsigned __int64 v71; // xmm0_8
  __m128i v72; // xmm1
  unsigned __int64 v73; // xmm0_8
  __int64 v74; // rax
  _QWORD *v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 started; // rax
  __int64 v79; // rax
  __int64 v80; // rax
  _QWORD *AppxPackageAction; // rax
  __m128i *v82; // [rsp+20h] [rbp-30h] BYREF
  char v83; // [rsp+28h] [rbp-28h]
  std::_Ref_count_base *v84[2]; // [rsp+30h] [rbp-20h] BYREF
  __m128i v85; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v87; // [rsp+88h] [rbp+38h] BYREF

  v82 = a2;
  v83 = 1;
  v4 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D06A8;
  v5 = 13LL;
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  if ( v6 < 0xD )
    v5 = v6;
  if ( !(unsigned int)_o__wcsnicmp(L"getfileaction", v4.m128i_i64[0], v5) && LODWORD(v84[1]) == (_DWORD)v6 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetFileActionDef,>(v84);
    goto LABEL_56;
  }
  v7 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D06B8;
  v8 = 19LL;
  v9 = _mm_srli_si128(v7, 8).m128i_u64[0];
  if ( v9 < 0x13 )
    v8 = v9;
  if ( !(unsigned int)_o__wcsnicmp(L"getmemoryinfoaction", v7.m128i_i64[0], v8) && LODWORD(v84[1]) == (_DWORD)v9 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetMemoryInfoActionDef,>(v84);
    goto LABEL_56;
  }
  v10 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D06C8;
  v11 = 20LL;
  v12 = 20LL;
  v13 = _mm_srli_si128(v10, 8).m128i_u64[0];
  if ( v13 < 0x14 )
    v12 = v13;
  if ( !(unsigned int)_o__wcsnicmp(L"getprocessdumpaction", v10.m128i_i64[0], v12) && LODWORD(v84[1]) == (_DWORD)v13 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetProcessDumpActionDef,>(v84);
    goto LABEL_56;
  }
  v14 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D06D8;
  v15 = 15LL;
  v16 = 15LL;
  v17 = _mm_srli_si128(v14, 8).m128i_u64[0];
  if ( v17 < 0xF )
    v16 = v17;
  if ( !(unsigned int)_o__wcsnicmp(L"getregkeyaction", v14.m128i_i64[0], v16) && LODWORD(v84[1]) == (_DWORD)v17 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetRegKeyActionDef,>(v84);
    goto LABEL_56;
  }
  v18 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D06F8;
  v19 = 17LL;
  v20 = 17LL;
  v21 = _mm_srli_si128(v18, 8).m128i_u64[0];
  if ( v21 < 0x11 )
    v20 = v21;
  if ( !(unsigned int)_o__wcsnicmp(L"getwnfstateaction", v18.m128i_i64[0], v20) && LODWORD(v84[1]) == (_DWORD)v21 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetWNFStateActionDef,>(v84);
    goto LABEL_56;
  }
  v22 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D06E8;
  v23 = 23LL;
  v24 = _mm_srli_si128(v22, 8).m128i_u64[0];
  if ( v24 < 0x17 )
    v23 = v24;
  if ( !(unsigned int)_o__wcsnicmp(L"snapalwaysontraceaction", v22.m128i_i64[0], v23) && LODWORD(v84[1]) == (_DWORD)v24 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef,>(v84);
    goto LABEL_56;
  }
  v25 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0708;
  v26 = 15LL;
  v27 = _mm_srli_si128(v25, 8).m128i_u64[0];
  if ( v27 < 0xF )
    v26 = v27;
  if ( !(unsigned int)_o__wcsnicmp(L"snaptraceaction", v25.m128i_i64[0], v26) && LODWORD(v84[1]) == (_DWORD)v27 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapTraceActionDef,>(v84);
    goto LABEL_56;
  }
  v28 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0718;
  v29 = 16LL;
  v30 = _mm_srli_si128(v28, 8).m128i_u64[0];
  if ( v30 < 0x10 )
    v29 = v30;
  if ( !(unsigned int)_o__wcsnicmp(L"starttraceaction", v28.m128i_i64[0], v29) && LODWORD(v84[1]) == (_DWORD)v30 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StartTraceActionDef,>(v84);
    goto LABEL_56;
  }
  v31 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0728;
  v32 = 22LL;
  v33 = _mm_srli_si128(v31, 8).m128i_u64[0];
  if ( v33 < 0x16 )
    v32 = v33;
  if ( !(unsigned int)_o__wcsnicmp(L"getshutdowntraceaction", v31.m128i_i64[0], v32) && LODWORD(v84[1]) == (_DWORD)v33 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetShutdownTraceActionDef,>(v84);
    goto LABEL_56;
  }
  v34 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0738;
  v35 = 15LL;
  v36 = _mm_srli_si128(v34, 8).m128i_u64[0];
  if ( v36 < 0xF )
    v35 = v36;
  if ( !(unsigned int)_o__wcsnicmp(L"stoptraceaction", v34.m128i_i64[0], v35) && LODWORD(v84[1]) == (_DWORD)v36 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StopTraceActionDef,>(v84);
    goto LABEL_56;
  }
  v37 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0748;
  v38 = 17LL;
  v39 = _mm_srli_si128(v37, 8).m128i_u64[0];
  if ( v39 < 0x11 )
    v38 = v39;
  if ( !(unsigned int)_o__wcsnicmp(L"toggletraceaction", v37.m128i_i64[0], v38) && LODWORD(v84[1]) == (_DWORD)v39 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ToggleTraceActionDef,>(v84);
    goto LABEL_56;
  }
  v40 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0778;
  v41 = 11LL;
  v42 = 11LL;
  v43 = _mm_srli_si128(v40, 8).m128i_u64[0];
  if ( v43 < 0xB )
    v42 = v43;
  v44 = _o__wcsnicmp(L"delayaction", v40.m128i_i64[0], v42);
  if ( !v44 )
    v44 = LODWORD(v84[1]) - v43;
  if ( !v44 )
  {
    v75 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::DelayActionDef,>(v84);
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *v75;
    a1[1] = v75[1];
    *v75 = 0LL;
    v75[1] = 0LL;
    if ( v84[1] )
      std::_Ref_count_base::_Decref(v84[1]);
    v83 = 0;
    goto LABEL_60;
  }
  v45 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0768;
  v46 = _mm_srli_si128(v45, 8).m128i_u64[0];
  if ( v46 < 0xB )
    v41 = v46;
  if ( !(unsigned int)_o__wcsnicmp(L"radaraction", v45.m128i_i64[0], v41) && LODWORD(v84[1]) == (_DWORD)v46 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RADARActionDef,>(v84);
    goto LABEL_56;
  }
  v47 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0758;
  v48 = 17LL;
  v49 = _mm_srli_si128(v47, 8).m128i_u64[0];
  if ( v49 < 0x11 )
    v48 = v49;
  if ( !(unsigned int)_o__wcsnicmp(L"enableradaraction", v47.m128i_i64[0], v48) && LODWORD(v84[1]) == (_DWORD)v49 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::EnableRADARActionDef,>(v84);
    goto LABEL_56;
  }
  v50 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0788;
  v51 = 15LL;
  v52 = _mm_srli_si128(v50, 8).m128i_u64[0];
  if ( v52 < 0xF )
    v51 = v52;
  if ( !(unsigned int)_o__wcsnicmp(L"snapradaraction", v50.m128i_i64[0], v51) && LODWORD(v84[1]) == (_DWORD)v52 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapRADARActionDef,>(v84);
    goto LABEL_56;
  }
  v53 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0798;
  v54 = _mm_srli_si128(v53, 8).m128i_u64[0];
  if ( v54 < 0xF )
    v15 = v54;
  if ( !(unsigned int)_o__wcsnicmp(L"createsifaction", v53.m128i_i64[0], v15) && LODWORD(v84[1]) == (_DWORD)v54 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CreateSifActionDef,>(v84);
    goto LABEL_56;
  }
  v55 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D07A8;
  v56 = _mm_srli_si128(v55, 8).m128i_u64[0];
  if ( v56 < 0x14 )
    v11 = v56;
  if ( !(unsigned int)_o__wcsnicmp(L"runexewithargsaction", v55.m128i_i64[0], v11) && LODWORD(v84[1]) == (_DWORD)v56 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::RunExeWithArgsActionDef,>(v84);
LABEL_56:
    *a1 = 0LL;
    a1[1] = 0LL;
    *a1 = *FileAction;
    a1[1] = FileAction[1];
    *FileAction = 0LL;
    FileAction[1] = 0LL;
    v58 = v84[1];
    goto LABEL_57;
  }
  v60 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D08D8;
  v61 = 17LL;
  v62 = _mm_srli_si128(v60, 8).m128i_u64[0];
  if ( v62 < 0x11 )
    v61 = v62;
  if ( !(unsigned int)_o__wcsnicmp(L"softlandingaction", v60.m128i_i64[0], v61) && LODWORD(v84[1]) == (_DWORD)v62 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SoftLandingActionDef,>(v84);
    goto LABEL_56;
  }
  v63 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D09E8;
  v64 = _mm_srli_si128(v63, 8).m128i_u64[0];
  v65 = 19LL;
  if ( v64 < 0x13 )
    v65 = v64;
  if ( !(unsigned int)_o__wcsnicmp(L"getkerneldumpaction", v63.m128i_i64[0], v65) && LODWORD(v84[1]) == (_DWORD)v64 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetKernelDumpActionDef,>(v84);
    goto LABEL_56;
  }
  v66 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D09F8;
  v67 = _mm_srli_si128(v66, 8).m128i_u64[0];
  if ( v67 < 0x11 )
    v19 = v67;
  if ( !(unsigned int)_o__wcsnicmp(L"getfileinfoaction", v66.m128i_i64[0], v19) && LODWORD(v84[1]) == (_DWORD)v67 )
  {
    if ( (unsigned __int8)IsPicRetrieveFileInfoPresent(v68) )
    {
      FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetFileInfoActionDef,>(v84);
      goto LABEL_56;
    }
LABEL_140:
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x104,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
      (const char *)0x490,
      (unsigned int)v82);
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  v69 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0A08;
  v70 = 24LL;
  v71 = _mm_srli_si128(v69, 8).m128i_u64[0];
  if ( v71 < 0x18 )
    v70 = v71;
  if ( !(unsigned int)_o__wcsnicmp(L"startimpersonationaction", v69.m128i_i64[0], v70) && LODWORD(v84[1]) == (_DWORD)v71 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StartImpersonationActionDef,>(v84);
    goto LABEL_56;
  }
  v72 = *a2;
  *(_OWORD *)v84 = *(_OWORD *)&off_1802D0A18;
  v73 = _mm_srli_si128(v72, 8).m128i_u64[0];
  v74 = 23LL;
  if ( v73 < 0x17 )
    v74 = v73;
  if ( !(unsigned int)_o__wcsnicmp(L"stopimpersonationaction", v72.m128i_i64[0], v74) && LODWORD(v84[1]) == (_DWORD)v73 )
  {
    FileAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::StopImpersonationActionDef,>(v84);
    goto LABEL_56;
  }
  *(__m128i *)v84 = *a2;
  v85 = *(__m128i *)&off_1802DACE0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v85.m128i_i64, (__int64 *)v84) )
  {
    v85 = *a2;
    *(_OWORD *)v84 = *(_OWORD *)&off_1802DACA0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v84, v85.m128i_i64) )
    {
      v85 = *a2;
      *(_OWORD *)v84 = *(_OWORD *)&off_1802DACB0;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v84, v85.m128i_i64) )
      {
        v85 = *a2;
        *(_OWORD *)v84 = *(_OWORD *)&off_1802DACC0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v84, v85.m128i_i64) )
        {
          v85 = *a2;
          *(_OWORD *)v84 = *(_OWORD *)&off_1802DACD0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v84, v85.m128i_i64) )
          {
            v85 = *a2;
            *(_OWORD *)v84 = *(_OWORD *)&off_1802DAC60;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v84, v85.m128i_i64) )
            {
              v85 = *a2;
              *(_OWORD *)v84 = *(_OWORD *)&off_1802DAC70;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v84, v85.m128i_i64) )
              {
                v85 = *a2;
                *(_OWORD *)v84 = *(_OWORD *)&off_1802DAC80;
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v84, v85.m128i_i64) )
                {
                  v85 = *a2;
                  *(_OWORD *)v84 = *(_OWORD *)&off_1802DAC90;
                  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v84, v85.m128i_i64) )
                    goto LABEL_140;
                  AppxPackageAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::NotifyActionDef,>(&v85);
                }
                else
                {
                  AppxPackageAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,>(&v85);
                }
              }
              else
              {
                AppxPackageAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SetRegKeyActionDef,>(&v85);
              }
            }
            else
            {
              AppxPackageAction = (_QWORD *)std::make_shared<Microsoft::Diagnostics::GetAppxPackageActionDef,>(&v85);
            }
            *a1 = 0LL;
            a1[1] = 0LL;
            *a1 = *AppxPackageAction;
            a1[1] = AppxPackageAction[1];
            *AppxPackageAction = 0LL;
            AppxPackageAction[1] = 0LL;
            v58 = (std::_Ref_count_base *)v85.m128i_i64[1];
LABEL_57:
            if ( v58 )
              std::_Ref_count_base::_Decref(v58);
            goto LABEL_59;
          }
          v80 = std::make_unique<Microsoft::Diagnostics::StopSnapshotActionDef,,0>(&v87);
          std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v80);
          std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v87);
        }
        else
        {
          v79 = std::make_unique<Microsoft::Diagnostics::SnapSnapshotActionDef,,0>(&v87);
          std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v79);
          std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v87);
        }
      }
      else
      {
        started = std::make_unique<Microsoft::Diagnostics::StartSnapshotActionDef,,0>(&v87);
        std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, started);
        std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v87);
      }
    }
    else
    {
      v77 = std::make_unique<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef,,0>(&v87);
      std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v77);
      std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v87);
    }
  }
  else
  {
    v76 = std::make_unique<Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef,,0>(&v87);
    std::shared_ptr<Microsoft::Diagnostics::IActionDef>::shared_ptr<Microsoft::Diagnostics::IActionDef>(a1, v76);
    std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v87);
  }
LABEL_59:
  v83 = 0;
LABEL_60:
  lambda_7b60d393761dd131978a239a18f50813_::operator()(&v82);
  return a1;
}

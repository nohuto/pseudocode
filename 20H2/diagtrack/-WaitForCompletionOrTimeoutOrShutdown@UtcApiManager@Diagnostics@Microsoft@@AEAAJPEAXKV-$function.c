/*
 * XREFs of ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801CFBC8
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x1801BEFD0 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHV-$op.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHV?$optional@K@std@@@Z @ 0x1801BF2FC (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJHHV-$optional@K@std@@@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801BF580 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1801C0D24 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1801C0D24.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801CBF18 (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18001B20C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800385D4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800A0D00 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x1800D361C (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x180151C90 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1801BAF7C (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ?WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJPEAK@Z @ 0x1801CFDAC (-WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV-$span@QEAX$0-0@gsl@@_NKJPEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  __int64 *v17; // rcx
  __int64 v18; // rdx
  void (__fastcall *v19)(__int64 *, __int64); // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 *v23; // rcx
  __int128 v24; // [rsp+30h] [rbp-40h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  __int128 v26; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v29; // [rsp+90h] [rbp+20h] BYREF
  __int64 v30; // [rsp+98h] [rbp+28h] BYREF
  __int64 *v31; // [rsp+A8h] [rbp+38h]

  v31 = a4;
  v30 = a2;
  v26 = 0LL;
  v27 = 0LL;
  std::vector<void *>::_Emplace_reallocate<void * const &>((const void **)&v26, 0LL, &v30);
  v29 = *(_QWORD *)(a1 + 496);
  std::vector<void *>::push_back((__int64)&v26, &v29);
  LODWORD(v29) = -1;
  v7 = v26;
  v10 = gsl::narrow<__int64,unsigned __int64>((__int64)(*((_QWORD *)&v26 + 1) - v26) >> 3, v8, v9);
  gsl::details::extent_type<-1>::extent_type<-1>((__int64 *)&v24, v10, v11);
  *((_QWORD *)&v24 + 1) = v7;
  if ( (__int64)v24 < 0 || !v7 && (_QWORD)v24 )
  {
    _o_terminate(v13, v12, v14);
    __debugbreak();
    JUMPOUT(0x1801CFDA3LL);
  }
  v24 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(&v25, (__int64 *)&v24, v14);
  v15 = Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjectsHr(&v24, 0LL, a3, 2147943860LL, &v29);
  v16 = v15;
  if ( v15 == -2147023436 )
  {
    v16 = -2017128407;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15CD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C51029LL);
LABEL_6:
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v26);
    v17 = (__int64 *)a4[7];
    if ( !v17 )
      return v16;
    v18 = *v17;
    v19 = *(void (__fastcall **)(__int64 *, __int64))(*v17 + 32);
LABEL_8:
    LOBYTE(v18) = v17 != a4;
    v19(v17, v18);
    a4[7] = 0LL;
    return v16;
  }
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15D2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v15);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v26);
    v17 = (__int64 *)a4[7];
    if ( !v17 )
      return v16;
    v19 = *(void (__fastcall **)(__int64 *, __int64))(*v17 + 32);
    goto LABEL_8;
  }
  if ( !(_DWORD)v29 )
  {
    v21 = a4[7];
    if ( !v21 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    goto LABEL_6;
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)&v26);
  v23 = (__int64 *)a4[7];
  if ( v23 )
  {
    LOBYTE(v22) = v23 != a4;
    (*(void (__fastcall **)(__int64 *, __int64))(*v23 + 32))(v23, v22);
    a4[7] = 0LL;
  }
  return 2147943515LL;
}

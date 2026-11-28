/*
 * XREFs of ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1800DCA6C
 * Callers:
 *     ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800CD380 (-DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800CD748 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1800CDC68 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1800CF538 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1800CF538.c)
 *     ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D8D60 (-ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180017A2C (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18004EF0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??$?0PEAX$0?0X@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@PEAX$0?0@1@@Z @ 0x1800C9574 (--$-0PEAX$0-0X@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@PEAX$0-0@1@@Z.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x1800C9D38 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 *     ?WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJPEAK@Z @ 0x1800DCCB0 (-WaitForMultipleObjects@Os@Utils@Diagnostics@Microsoft@@SAJV-$span@QEAX$0-0@gsl@@_NKJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  gsl::details *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 *v14; // rcx
  __int64 v15; // rdx
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 v19; // rcx
  __int64 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 *v23; // rcx
  __int128 v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  __int128 v26; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  __int64 v29; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+28h] BYREF
  __int64 *v31; // [rsp+B8h] [rbp+38h]

  v31 = a4;
  v30 = a2;
  v26 = 0LL;
  v27 = 0LL;
  std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)&v26, 0LL, &v30);
  v7 = *(_QWORD *)(a1 + 496);
  v29 = v7;
  if ( v27 == *((_QWORD *)&v26 + 1) )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
      (void **)&v26,
      *((_BYTE **)&v26 + 1),
      &v29);
    v8 = *((_QWORD *)&v26 + 1);
  }
  else
  {
    **((_QWORD **)&v26 + 1) = v7;
    v8 = *((_QWORD *)&v26 + 1) + 8LL;
    *((_QWORD *)&v26 + 1) += 8LL;
  }
  LODWORD(v29) = -1;
  v9 = v26;
  v10 = gsl::narrow<__int64,unsigned __int64>((gsl::details *)((v8 - (__int64)v26) >> 3));
  *(_QWORD *)&v24 = v10;
  if ( (__int64)v10 < 0 )
  {
    _o_terminate(v11);
    __debugbreak();
  }
  *((_QWORD *)&v24 + 1) = v9;
  if ( !v9 && v10 )
  {
    _o_terminate(v11);
    __debugbreak();
  }
  v24 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(&v25, (__int64 *)&v24);
  v12 = Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjects(&v24, 0LL, a3, 2147943860LL, &v29);
  v13 = v12;
  if ( v12 == -2147023436 )
  {
    v13 = -2017128407;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C51029LL);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v26);
    v14 = (__int64 *)a4[7];
    if ( v14 )
    {
      v15 = *v14;
      LOBYTE(v15) = v14 != a4;
      (*(void (__fastcall **)(__int64 *, __int64))(*v14 + 32))(v14, v15);
      a4[7] = 0LL;
    }
    return v13;
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12CB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v12);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v26);
    v18 = (__int64 *)a4[7];
    if ( v18 )
    {
      LOBYTE(v17) = v18 != a4;
      (*(void (__fastcall **)(__int64 *, __int64))(*v18 + 32))(v18, v17);
      a4[7] = 0LL;
    }
    return v13;
  }
  if ( !(_DWORD)v29 )
  {
    v19 = a4[7];
    if ( !v19 )
    {
      std::_Xbad_function_call();
      __debugbreak();
    }
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v26);
    v20 = (__int64 *)a4[7];
    if ( v20 )
    {
      v21 = *v20;
      LOBYTE(v21) = v20 != a4;
      (*(void (__fastcall **)(__int64 *, __int64))(*v20 + 32))(v20, v21);
      a4[7] = 0LL;
    }
    return v13;
  }
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v26);
  v23 = (__int64 *)a4[7];
  if ( v23 )
  {
    LOBYTE(v22) = v23 != a4;
    (*(void (__fastcall **)(__int64 *, __int64))(*v23 + 32))(v23, v22);
    a4[7] = 0LL;
  }
  return 2147943515LL;
}

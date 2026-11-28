/*
 * XREFs of _lambda_39e38249e29d251299260812f130a1e7_::operator() @ 0x1800A2FFC
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___ @ 0x1800A2F08 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x1800A31D0 (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@AEBQEAUHMONITOR__@@@Z @ 0x1800AB0E8 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMan.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800AEA98 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_39e38249e29d251299260812f130a1e7_::operator()(__int64 a1, IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  wil::details::in1diag3 *v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rax
  bool v10; // zf
  char v11; // di
  bool v12; // bl
  HWND v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rax
  int v17; // [rsp+28h] [rbp-29h]
  void *ppvOut; // [rsp+38h] [rbp-19h] BYREF
  __int128 v19; // [rsp+40h] [rbp-11h] BYREF
  __int64 v20; // [rsp+50h] [rbp-1h]
  _BYTE v21[8]; // [rsp+58h] [rbp+7h] BYREF
  HWND v22[2]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+70h] [rbp+1Fh]
  __int64 v24; // [rsp+78h] [rbp+27h]
  struct tagRECT v25; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v24 = -2LL;
  v4 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))a2->__vftable[1].Release)(a2, v21);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x281,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4,
      v17);
    __debugbreak();
  }
  v5 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))a2->__vftable[3].QueryInterface)(a2, &v25);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x284,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5,
      v17);
LABEL_21:
    wil::details::in1diag3::Throw_Hr(
      v7,
      (void *)0x287,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v6,
      v17);
    __debugbreak();
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(a2, &IID_IRudeWindowManager, &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763, &ppvOut);
  v7 = retaddr;
  if ( v6 < 0 )
    goto LABEL_21;
  v8 = *(_QWORD **)a1;
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    *(_QWORD *)a1,
    &v19,
    v21);
  v9 = v19;
  v10 = (_QWORD)v19 == *v8;
  if ( (_QWORD)v19 == *v8 )
  {
    v19 = 0LL;
    LODWORD(v20) = 2;
  }
  else
  {
    v19 = *(_OWORD *)(v19 + 24);
    v20 = *(_QWORD *)(v9 + 40);
  }
  *(_OWORD *)v22 = v19;
  v23 = v20;
  v11 = 1;
  v12 = !v10 && *(_DWORD *)(v9 + 40) == 1;
  v13 = v22[1];
  RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
    *(RudeWindowTraceLogging::CalculateRudeWindows **)(a1 + 8),
    *(struct IRudeWindowWin32Functions **)(*(_QWORD *)(a1 + 16) + 800LL),
    &v25,
    v12,
    v22[1],
    v22[0]);
  v15 = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(v15 + 816) && !v12 )
    v11 = 0;
  *(_BYTE *)(v15 + 816) = v11;
  if ( v13 )
  {
    if ( v12 )
      goto LABEL_14;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      *(_QWORD *)(a1 + 16) + 720LL,
      &v19,
      v22);
  }
  if ( !v12 )
    v13 = 0LL;
LABEL_14:
  LOBYTE(v14) = v12;
  (*(void (__fastcall **)(void *, __int64, HWND))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v14, v13);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}

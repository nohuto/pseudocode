/*
 * XREFs of _lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator() @ 0x180051B78
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___ @ 0x1800516CC (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c___.c)
 * Callees:
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CEB0 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18002D0C0 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x180051EC0 (-RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x180051FC0 (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     ?lower_bound@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x180052E7C (-lower_bound@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800540D0 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_ca008d3c86cbd1a67f998a41f4d6af0c_::operator()(__int64 a1, CImmersiveMonitor *a2)
{
  __int64 (__fastcall *v4)(CImmersiveMonitor *, HMONITOR *); // rax
  int Handle; // eax
  __int64 (__fastcall *v6)(CImmersiveMonitor *, struct tagRECT *); // rax
  int DisplayRect; // eax
  HRESULT v8; // eax
  wil::details::in1diag3 *v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // rax
  char v12; // di
  bool v13; // bl
  HWND v14; // rsi
  __int64 v15; // rax
  void (__fastcall *v16)(CRudeWindowManager *__hidden, bool, HWND); // rax
  void (__fastcall *v17)(CRudeWindowManager *__hidden, bool, HWND); // rdx
  void *v18; // rcx
  int v19; // [rsp+28h] [rbp-29h]
  void *ppvOut; // [rsp+38h] [rbp-19h] BYREF
  HMONITOR v21; // [rsp+40h] [rbp-11h] BYREF
  __int128 v22; // [rsp+48h] [rbp-9h] BYREF
  __int64 v23; // [rsp+58h] [rbp+7h]
  HWND v24[2]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+70h] [rbp+1Fh]
  __int64 v26; // [rsp+78h] [rbp+27h]
  struct tagRECT v27; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v26 = -2LL;
  v4 = *(__int64 (__fastcall **)(CImmersiveMonitor *, HMONITOR *))(*(_QWORD *)a2 + 40LL);
  if ( v4 == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(a2, &v21);
  else
    Handle = v4(a2, &v21);
  if ( Handle < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x27F,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)Handle,
      v19);
    __debugbreak();
  }
  v6 = *(__int64 (__fastcall **)(CImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)a2 + 72LL);
  if ( v6 == CImmersiveMonitor::GetDisplayRect )
    DisplayRect = CImmersiveMonitor::GetDisplayRect(a2, &v27);
  else
    DisplayRect = v6(a2, &v27);
  if ( DisplayRect < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x282,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)DisplayRect,
      v19);
LABEL_31:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x285,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v8,
      v19);
    __debugbreak();
  }
  ppvOut = 0LL;
  v8 = IUnknown_QueryService(
         (IUnknown *)a2,
         &IID_IRudeWindowManager,
         &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763,
         &ppvOut);
  v9 = retaddr;
  if ( v8 < 0 )
    goto LABEL_31;
  v10 = *(_QWORD **)a1;
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::lower_bound(
    *(_QWORD *)a1,
    &v22,
    &v21);
  v11 = v22;
  if ( (_QWORD)v22 == *v10 )
  {
    v22 = 0LL;
    LODWORD(v23) = 2;
  }
  else
  {
    v22 = *(_OWORD *)(v22 + 24);
    v23 = *(_QWORD *)(v11 + 40);
  }
  *(_OWORD *)v24 = v22;
  v25 = v23;
  v12 = 1;
  v13 = v11 != *v10 && *(_DWORD *)(v11 + 40) == 1;
  v14 = v24[1];
  RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
    *(RudeWindowTraceLogging::CalculateRudeWindows **)(a1 + 8),
    *(struct IRudeWindowWin32Functions **)(*(_QWORD *)(a1 + 16) + 768LL),
    &v27,
    v13,
    v24[1],
    v24[0]);
  v15 = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(v15 + 784) && !v13 )
    v12 = 0;
  *(_BYTE *)(v15 + 784) = v12;
  if ( v14 )
  {
    if ( v13 )
      goto LABEL_18;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      *(_QWORD *)(a1 + 16) + 688LL,
      &v22,
      v24);
  }
  if ( !v13 )
    v14 = 0LL;
LABEL_18:
  v16 = *(void (__fastcall **)(CRudeWindowManager *__hidden, bool, HWND))(*(_QWORD *)ppvOut + 56LL);
  v17 = CRudeWindowManager::RudeWindowStateChanged;
  LOBYTE(v17) = v13;
  if ( v16 == CRudeWindowManager::RudeWindowStateChanged )
    CRudeWindowManager::RudeWindowStateChanged((CRudeWindowManager *)ppvOut, v13, v14);
  else
    v16((CRudeWindowManager *)ppvOut, (bool)v17, v14);
  v18 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
}

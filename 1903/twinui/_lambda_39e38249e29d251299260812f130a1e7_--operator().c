/*
 * XREFs of _lambda_39e38249e29d251299260812f130a1e7_::operator() @ 0x18009E89C
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___ @ 0x18009E7A8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@AEBQEAUHMONITOR__@@@Z @ 0x18009A638 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMan.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x18009CDC0 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x18009EA70 (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_39e38249e29d251299260812f130a1e7_::operator()(IImmersiveMonitor *monitor, IUnknown *a2)
{
  HRESULT v4; // eax
  HRESULT v5; // eax
  int Service; // eax
  void *v7; // rcx
  IImmersiveMonitor_vtbl *v8; // rbx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *Ptr; // rax
  bool v10; // zf
  char v11; // di
  bool v12; // bl
  __int64 v13; // rsi
  __int64 v14; // rdx
  std::_Nil v15; // r9
  IImmersiveMonitor_vtbl *v16; // rax
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > monitorDataIter; // [rsp+38h] [rbp-19h] BYREF
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > result[2]; // [rsp+40h] [rbp-11h] BYREF
  HMONITOR__ *monitorHandle; // [rsp+50h] [rbp-1h]
  CGlobalRudeWindowManager::MonitorRudeWindowData monitorData; // [rsp+58h] [rbp+7h] BYREF
  HMONITOR__ *v21; // [rsp+70h] [rbp+1Fh]
  tagRECT displayRect; // [rsp+78h] [rbp+27h] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&displayRect.left = -2LL;
  v4 = ((__int64 (__fastcall *)(IUnknown *, CGlobalRudeWindowManager::MonitorRudeWindowData *))a2->__vftable[1].Release)(
         a2,
         &monitorData);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x281u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v4);
    __debugbreak();
  }
  v5 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->__vftable[3].QueryInterface)(a2, &displayRect.right);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x284u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v5);
LABEL_21:
    wil::details::in1diag3::Throw_Hr(
      v7,
      0x287u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Service);
    __debugbreak();
  }
  monitorDataIter._Ptr = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&monitorDataIter);
  Service = IUnknown_QueryService(
              a2,
              &IID_IRudeWindowManager,
              &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763,
              (void **)&monitorDataIter._Ptr);
  v7 = retaddr;
  if ( Service < 0 )
    goto LABEL_21;
  v8 = monitor->__vftable;
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    (std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *> >,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> >,0> > *)monitor->__vftable,
    result,
    (HMONITOR__ *const *)&monitorData);
  Ptr = result[0]._Ptr;
  v10 = result[0]._Ptr == (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)v8->QueryInterface;
  if ( result[0]._Ptr == (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)v8->QueryInterface )
  {
    *(_OWORD *)&result[0]._Ptr = 0LL;
    LODWORD(monitorHandle) = 2;
  }
  else
  {
    *(_OWORD *)&result[0]._Ptr = *(_OWORD *)&result[0]._Ptr->_Myval.second.topWindow;
    monitorHandle = *(HMONITOR__ **)&Ptr->_Myval.second.rudeness;
  }
  *(_OWORD *)&monitorData.rudeWindow = *(_OWORD *)&result[0]._Ptr;
  v21 = monitorHandle;
  v11 = 1;
  v12 = !v10 && Ptr->_Myval.second.rudeness == F5_1Pt2_512;
  v13 = *(_QWORD *)&monitorData.rudeness;
  RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
    (RudeWindowTraceLogging::CalculateRudeWindows *)monitor[1].__vftable,
    (IRudeWindowWin32Functions *)monitor[2].__vftable[6].ConnectObject,
    (const tagRECT *)&displayRect.right,
    v12,
    *(HWND__ **)&monitorData.rudeness,
    monitorData.rudeWindow);
  v16 = monitor[2].__vftable;
  if ( !LOBYTE(v16[6].IsConnected) && !v12 )
    v11 = 0;
  LOBYTE(v16[6].IsConnected) = v11;
  if ( v13 )
  {
    if ( v12 )
      goto LABEL_14;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)&monitor[2].__vftable[5].GetOrientation,
      (std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> *)result,
      &monitorData.rudeWindow,
      v15);
  }
  if ( !v12 )
    v13 = 0LL;
LABEL_14:
  LOBYTE(v14) = v12;
  ((void (__fastcall *)(std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *, __int64, __int64))monitorDataIter._Ptr->_Next[1]._Prev)(
    monitorDataIter._Ptr,
    v14,
    v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&monitorDataIter);
}

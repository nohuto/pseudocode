/*
 * XREFs of ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180011B54
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800109B0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x18000A414 (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18000A498 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18000A768 (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x18000A81C (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ComponentUIPlugin::_MonitorViewlessHostForCrashes(ComponentUIPlugin *this, unsigned int pidHost)
{
  unsigned int LastError; // ebx
  std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>> *p_pidViewlessHostToCrashDetectorMap; // r14
  char *v7; // rsi
  char *v8; // rdi
  std::shared_ptr<CCrashDetector> *v9; // rax
  char *v10; // rax
  HRESULT started; // eax
  std::shared_ptr<CCrashDetector> spCrashDetector; // [rsp+28h] [rbp-28h] BYREF
  std::shared_ptr<CCrashDetector> result; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+38h]
  CAutoHandle<void *> hProcess; // [rsp+90h] [rbp+40h] BYREF
  unsigned int _Keyval; // [rsp+98h] [rbp+48h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+A0h] [rbp+50h] BYREF
  char *v18; // [rsp+A8h] [rbp+58h]

  _Keyval = pidHost;
  LastError = 0;
  p_pidViewlessHostToCrashDetectorMap = &this->_pidViewlessHostToCrashDetectorMap;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    &this->_pidViewlessHostToCrashDetectorMap,
    (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *)&hProcess,
    &_Keyval);
  if ( p_pidViewlessHostToCrashDetectorMap->_List._Myhead != hProcess._obj )
    return LastError;
  hProcess._obj = 0LL;
  v7 = (char *)OpenProcess(0x100000u, 0, pidHost);
  v8 = v7;
  hProcess._obj = v7;
  if ( ((unsigned __int64)(v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x370u,
                  "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp");
LABEL_16:
    hProcess._obj = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    return LastError;
  }
  EnterCriticalSection(&this->_cs.cs_);
  lock.sync_ = &this->_cs.cs_;
  v9 = (std::shared_ptr<CCrashDetector> *)std::make_shared<CCrashDetector>((std::_Ptr_base<wil::srwlock> *)&result);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
    p_pidViewlessHostToCrashDetectorMap,
    (std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >,bool> *)&spCrashDetector,
    &_Keyval,
    v9);
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spCrashDetector,
    (const std::shared_ptr<InputGlobalToolHandler> *)&spCrashDetector._Ptr[1]);
  result._Ptr = (CCrashDetector *)this;
  LODWORD(result._Rep) = pidHost;
  v8 = 0LL;
  hProcess._obj = 0LL;
  v10 = (char *)operator new(0x18uLL, &std::nothrow);
  v18 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::_vftable_;
    *(std::shared_ptr<CCrashDetector> *)(v10 + 8) = result;
  }
  started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
              spCrashDetector._Ptr,
              v7,
              (CCrashDetector::CHandler *)v10);
  LastError = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x37Fu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      started);
    if ( spCrashDetector._Rep )
      std::_Ref_count_base::_Decref(spCrashDetector._Rep);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    goto LABEL_16;
  }
  if ( spCrashDetector._Rep )
    std::_Ref_count_base::_Decref(spCrashDetector._Rep);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  hProcess._obj = 0LL;
  return LastError;
}

/*
 * XREFs of ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1801A35A8
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801A39A0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x180139CA4 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x1801A0144 (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x1801A0238 (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801A48D8 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::_MonitorViewlessHostForCrashes(ComponentUIPlugin *this, unsigned int pidHost)
{
  unsigned int LastError; // edi
  std::unordered_map<unsigned long,std::shared_ptr<CCrashDetector>> *p_pidViewlessHostToCrashDetectorMap; // rsi
  char *v6; // rdi
  const char *v7; // r9
  char *v8; // rbx
  std::shared_ptr<CCrashDetector> *v9; // r9
  char *v10; // rax
  HRESULT started; // eax
  std::shared_ptr<CCrashDetector> spCrashDetector; // [rsp+28h] [rbp-30h] BYREF
  std::shared_ptr<CCrashDetector> result; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+30h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+90h] [rbp+38h] BYREF
  unsigned int _Keyval; // [rsp+98h] [rbp+40h] BYREF
  CAutoHandle<void *> hProcess; // [rsp+A0h] [rbp+48h]
  char *v19; // [rsp+A8h] [rbp+50h]

  _Keyval = pidHost;
  LastError = 0;
  p_pidViewlessHostToCrashDetectorMap = &this->_pidViewlessHostToCrashDetectorMap;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    &this->_pidViewlessHostToCrashDetectorMap,
    (std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > > *)&lock,
    &_Keyval);
  if ( p_pidViewlessHostToCrashDetectorMap->_List._Myhead != (std::_List_node<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> >,void *> *)lock.sync_ )
    return LastError;
  v6 = (char *)OpenProcess(0x100000u, 0, pidHost);
  v8 = v6;
  hProcess._obj = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x381u,
                  "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v7);
LABEL_12:
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    return LastError;
  }
  EnterCriticalSection(&this->_cs.cs_);
  lock.sync_ = &this->_cs.cs_;
  v9 = (std::shared_ptr<CCrashDetector> *)std::make_shared<CCrashDetector>((std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&result);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
    p_pidViewlessHostToCrashDetectorMap,
    (std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,std::shared_ptr<CCrashDetector> > > > >,bool> *)&spCrashDetector,
    &_Keyval,
    v9);
  if ( result._Rep )
    std::_Ref_count_base::_Decref(result._Rep);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&spCrashDetector,
    (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&spCrashDetector._Ptr[1]);
  result._Ptr = (CCrashDetector *)this;
  LODWORD(result._Rep) = pidHost;
  v8 = 0LL;
  hProcess._obj = 0LL;
  v10 = (char *)operator new(0x18uLL, &std::nothrow);
  v19 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::_vftable_;
    *(std::shared_ptr<CCrashDetector> *)(v10 + 8) = result;
  }
  started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
              spCrashDetector._Ptr,
              v6,
              (CCrashDetector::CHandler *)v10);
  LastError = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x390u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      started);
    if ( spCrashDetector._Rep )
      std::_Ref_count_base::_Decref(spCrashDetector._Rep);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    goto LABEL_12;
  }
  if ( spCrashDetector._Rep )
    std::_Ref_count_base::_Decref(spCrashDetector._Rep);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return LastError;
}

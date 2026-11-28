/*
 * XREFs of ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x18018452C
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801849C0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x18011113C (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x1801183B4 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18017F4DC (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x18017F5D0 (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180185798 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::_MonitorViewlessHostForCrashes(ComponentUIPlugin *this, DWORD a2)
{
  unsigned int LastError; // edi
  __int64 *v5; // rsi
  char *v6; // rdi
  const char *v7; // r9
  char *v8; // rbx
  __int64 *v9; // r9
  char *v10; // rax
  int started; // eax
  PVOID pv; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-28h]
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+90h] [rbp+38h] BYREF
  DWORD v18; // [rsp+98h] [rbp+40h] BYREF
  char *v19; // [rsp+A0h] [rbp+48h]
  char *v20; // [rsp+A8h] [rbp+50h]

  v18 = a2;
  LastError = 0;
  v5 = (__int64 *)((char *)this + 264);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    (char *)this + 264,
    &v17,
    &v18);
  if ( (_RTL_CRITICAL_SECTION *)*v5 != v17 )
    return LastError;
  v6 = (char *)OpenProcess(0x100000u, 0, a2);
  v8 = v6;
  v19 = v6;
  if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3A0,
                  (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v7);
LABEL_12:
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    return LastError;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v17 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  v9 = std::make_shared<CCrashDetector>(v15);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
    v5,
    (__int64)&pv,
    &v18,
    v9);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &pv,
    (__int64 *)pv + 3);
  v15[0] = this;
  LODWORD(v15[1]) = a2;
  v8 = 0LL;
  v19 = 0LL;
  v10 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = &off_18045DD68;
    *(_OWORD *)(v10 + 8) = *(_OWORD *)v15;
  }
  started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v6, (struct CCrashDetector::CHandler *)v10);
  LastError = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AF,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)started);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
    goto LABEL_12;
  }
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v17);
  return LastError;
}

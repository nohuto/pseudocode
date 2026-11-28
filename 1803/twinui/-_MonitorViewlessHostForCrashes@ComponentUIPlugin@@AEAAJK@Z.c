/*
 * XREFs of ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x18000D458
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000C800 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180018AE0 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x1800C2C84 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ??$emplace@AEAKV?$shared_ptr@VCCrashDetector@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18012E520 (--$emplace@AEAKV-$shared_ptr@VCCrashDetector@@@std@@@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCr.c)
 *     ??$make_shared@VCCrashDetector@@@std@@YA?AV?$shared_ptr@VCCrashDetector@@@0@XZ @ 0x18012E60C (--$make_shared@VCCrashDetector@@@std@@YA-AV-$shared_ptr@VCCrashDetector@@@0@XZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::_MonitorViewlessHostForCrashes(ComponentUIPlugin *this, DWORD a2)
{
  unsigned int LastError; // edi
  char **v5; // rsi
  char *v7; // rdi
  const char *v8; // r9
  char *v9; // rbx
  __int64 v10; // rax
  char *v11; // rax
  int started; // eax
  PVOID pv; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-28h]
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  char *v17; // [rsp+90h] [rbp+38h] BYREF
  DWORD v18; // [rsp+98h] [rbp+40h] BYREF
  char *v19; // [rsp+A0h] [rbp+48h]
  char *v20; // [rsp+A8h] [rbp+50h]

  v18 = a2;
  LastError = 0;
  v5 = (char **)((char *)this + 264);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    (char *)this + 264,
    &v17,
    &v18);
  if ( *v5 != v17 )
    return LastError;
  v7 = (char *)OpenProcess(0x100000u, 0, a2);
  v9 = v7;
  v19 = v7;
  if ( ((unsigned __int64)(v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x39F,
                  (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v8);
LABEL_13:
    if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v9);
    return LastError;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v17 = (char *)this + 176;
  v10 = std::make_shared<CCrashDetector>(v15);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::emplace<unsigned long &,std::shared_ptr<CCrashDetector>>(
    v5,
    &pv,
    &v18,
    v10);
  if ( v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v17);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &pv,
    (char *)pv + 24);
  v15[0] = this;
  LODWORD(v15[1]) = a2;
  v9 = 0LL;
  v19 = 0LL;
  v11 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v11;
  if ( v11 )
  {
    *(_QWORD *)v11 = &off_1803FF430;
    *(_OWORD *)(v11 + 8) = *(_OWORD *)v15;
  }
  started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, v7, (struct CCrashDetector::CHandler *)v11);
  LastError = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AE,
      (unsigned int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)started,
      -2);
    if ( v14 )
      std::_Ref_count_base::_Decref(v14);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v17);
    goto LABEL_13;
  }
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v17);
  return LastError;
}

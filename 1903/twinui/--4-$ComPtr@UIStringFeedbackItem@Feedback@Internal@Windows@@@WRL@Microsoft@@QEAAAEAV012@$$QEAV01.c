/*
 * XREFs of ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155A90
 * Callers:
 *     ?RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@UPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@PEAUILauncherOptions@System@4@@Z @ 0x18015FAE8 (-RuntimeClassInitialize@CCachedLaunchUriRequest@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@P.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180237B28 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?GetChildren@UISearchContext@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@3@@Z @ 0x18023CDB0 (-GetChildren@UISearchContext@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$al.c)
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CFD0 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 *     ?_GetElementFromPoint@UISearchContext@@AEBA?AV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AEBUtagPOINT@@W4UISearchResultKind@@AEBV?$ComPtr@UIUIAutomationCacheRequest@@@34@@Z @ 0x18023D35C (-_GetElementFromPoint@UISearchContext@@AEBA-AV-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@AE.c)
 *     ?CreateFeedbackItem@@YA?AV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@AEBV?$shared_ptr@$$CBVIUIProcessSnapshot@@@std@@AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@5@AEBV?$unique_ptr@$$CBVIUISearchContext@@U?$default_delete@$$CBVIUISearchContext@@@std@@@5@W4StringFeedbackCaptureMode@Feedback@Internal@Windows@@@Z @ 0x18023FECC (-CreateFeedbackItem@@YA-AV-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsof.c)
 *     ?Notify@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXXZ @ 0x1802CC6EC (-Notify@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAA.c)
 *     ?erase@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@@Z @ 0x1802D6C74 (-erase@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$alloca.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *this,
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> *other)
{
  Windows::Internal::Shell::Chaining::IChainLink *v3; // rcx
  Windows::Internal::Shell::Chaining::IChainLink *ptr; // rax
  IImmersiveWindowManager *v5; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v7 != other )
  {
    ptr = (Windows::Internal::Shell::Chaining::IChainLink *)other->ptr_;
    other->ptr_ = 0LL;
    v3 = ptr;
  }
  v5 = (IImmersiveWindowManager *)this->ptr_;
  this->ptr_ = v3;
  v7.ptr_ = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return this;
}

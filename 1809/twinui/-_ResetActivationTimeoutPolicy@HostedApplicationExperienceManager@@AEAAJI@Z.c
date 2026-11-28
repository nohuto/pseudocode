/*
 * XREFs of ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180117FE0
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180114B68 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z @ 0x1801161C0 (-OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z @ 0x180116700 (-RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180020F7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002C488 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180048D7C (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18011434C (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rsi
  __int64 v5; // rbx
  unsigned int v6; // ebx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  RTL_SRWLOCK *v15; // [rsp+70h] [rbp+30h] BYREF

  v14 = 0LL;
  v4 = this + 26;
  AcquireSRWLockExclusive(this + 26);
  v15 = v4;
  HostedApplicationExperienceManager::GetContextForId((__int64)this, &v11, a2);
  v5 = v11;
  if ( v11 )
  {
    if ( *(_QWORD *)(v11 + 72) )
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)(v11 + 72),
        0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
      &v14,
      (__int64 *)(v5 + 40));
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( v4 )
      ReleaseSRWLockExclusive(v4);
    if ( !v14 )
      goto LABEL_20;
    v15 = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
           &v14,
           (__int64 *)&v15);
    v8 = retaddr;
    if ( v7 >= 0 )
    {
      v7 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD))v15->Ptr + 11))(v15, 0LL);
      v8 = retaddr;
      if ( v7 >= 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_20:
        v6 = 0;
        goto LABEL_21;
      }
      v9 = 1223LL;
    }
    else
    {
      v9 = 1221LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v8,
      (void *)v9,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_19;
  }
  v6 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4B7,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80070490LL);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v14);
  return v6;
}

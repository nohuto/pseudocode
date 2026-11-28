/*
 * XREFs of CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_aed1de138aa46e36192d6ffea72541fd___ @ 0x1804315F8
 * Callers:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x1804318BC (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CoCreateInstance_0 @ 0x1800AED2B (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_aed1de138aa46e36192d6ffea72541fd___(
        const wchar_t *pszAppId,
        const CallerIdentity::ApiPolicyChecker::_IsApplicationInShellSwitchers::__l2::<lambda_aed1de138aa46e36192d6ffea72541fd> *func)
{
  HRESULT Instance_0; // ebx
  IServiceProvider *ptr; // rbx
  IApplicationViewCollection *v6; // rbx
  bool v7; // si
  unsigned int v8; // edi
  IObjectArray *v9; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spAppViewCollection; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> spShellServiceProvider; // [rsp+40h] [rbp-10h] BYREF
  unsigned int cViews; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spViewArray; // [rsp+88h] [rbp+38h] BYREF

  spShellServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellServiceProvider);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&spShellServiceProvider.ptr_);
  if ( Instance_0 >= 0 )
  {
    spAppViewCollection.ptr_ = 0LL;
    ptr = spShellServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
    Instance_0 = ptr->QueryService(
                   ptr,
                   &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                   &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                   (void **)&spAppViewCollection.ptr_);
    if ( Instance_0 >= 0 )
    {
      spViewArray.ptr_ = 0LL;
      v6 = spAppViewCollection.ptr_;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViewArray);
      Instance_0 = v6->GetViewsByAppUserModelId(v6, pszAppId, &spViewArray.ptr_);
      if ( Instance_0 >= 0 )
      {
        v7 = 1;
        v8 = 0;
        for ( Instance_0 = spViewArray.ptr_->GetCount(spViewArray.ptr_, &cViews); Instance_0 >= 0; ++v8 )
        {
          if ( !v7 || v8 >= cViews )
            break;
          spView.ptr_ = 0LL;
          v9 = spViewArray.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
          Instance_0 = v9->GetAt(v9, v8, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)&spView.ptr_);
          if ( Instance_0 >= 0 )
          {
            Instance_0 = spView.ptr_->GetShowInSwitchers(spView.ptr_, func->pfInSwitchers);
            if ( Instance_0 >= 0 )
              v7 = *func->pfInSwitchers == 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViewArray);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellServiceProvider);
  return (unsigned int)Instance_0;
}

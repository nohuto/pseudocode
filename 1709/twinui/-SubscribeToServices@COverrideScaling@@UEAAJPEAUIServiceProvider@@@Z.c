/*
 * XREFs of ?SubscribeToServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007A480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicationViewCompatiblityNotification@@PEAK@Z @ 0x180051270 (-RegisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJPEAUIApplicati.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::SubscribeToServices(COverrideScaling *this, IServiceProvider *pServiceProvider)
{
  void **v2; // rsi
  HRESULT v5; // ebx
  unsigned int *p_marshaller; // r8
  IImmersiveSettingsCacheNotification *v7; // rdx
  CImmersiveSettingsCache *v8; // rcx
  __int64 (__fastcall *v9)(CImmersiveSettingsCache *, IImmersiveSettingsCacheNotification *, unsigned int *); // rax
  int v10; // eax
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void **)&this->gap18;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap18);
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         &GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b,
         v2);
  if ( v5 < 0 )
  {
    v12 = 62;
  }
  else
  {
    p_marshaller = (unsigned int *)&this->marshaller_;
    v7 = (IImmersiveSettingsCacheNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOverrideScaling> >> 64));
    v8 = (CImmersiveSettingsCache *)*v2;
    v9 = *(__int64 (__fastcall **)(CImmersiveSettingsCache *, IImmersiveSettingsCacheNotification *, unsigned int *))(*(_QWORD *)*v2 + 24LL);
    if ( v9 == CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges )
      v10 = CCompatibilityPolicyManager::RegisterForApplicationViewCompatibilityChanges(v8, v7, p_marshaller);
    else
      v10 = v9(v8, v7, p_marshaller);
    v5 = v10;
    if ( v10 >= 0 )
      return 0LL;
    v12 = 63;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
    v5);
  return (unsigned int)v5;
}

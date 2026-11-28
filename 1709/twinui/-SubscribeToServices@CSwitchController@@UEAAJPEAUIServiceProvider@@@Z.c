/*
 * XREFs of ?SubscribeToServices@CSwitchController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180024A70
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x180070644 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CSwitchController::SubscribeToServices(CSwitchController *this, IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchController> *v2; // rbx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchController>_vtbl *v4; // rcx
  HRESULT result; // eax
  unsigned int v7; // edx
  unsigned int v8; // r8d

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchController>;
  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,ISwitchController>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchController>::ISwitchController::IUnknown::__vftable;
  if ( v4 )
  {
    v2->__vftable = 0LL;
    (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchController>_vtbl *))v4->QueryInterface
     + 2))(v4);
  }
  result = pServiceProvider->QueryService(
             pServiceProvider,
             (const _GUID *)&SID_ActivationLayoutPreferences,
             &GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab,
             (void **)v2);
  if ( result >= 0 )
    return shell::TaskScheduler::CreateInstance(&TOID_AppLaunch, v7, v8, (shell::TaskScheduler **)&this->gap60);
  return result;
}

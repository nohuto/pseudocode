/*
 * XREFs of ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x180181670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017F678 (--0-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PE.c)
 *     ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x18017FA88 (--1RemoveComponent@CUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RemoveComponent@CUITelemetry@@QEAAXI@Z @ 0x18018276C (-StartActivity@RemoveComponent@CUITelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180182BC8 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801843AC (-_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::RemoveComponent(ComponentUIPlugin *this, unsigned int a2)
{
  int ComponentViewWrapper; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8[2]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v8[1] = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)-2LL;
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"RemoveComponent");
  v9[0] = &CUITelemetry::RemoveComponent::`vftable';
  CUITelemetry::RemoveComponent::StartActivity((CUITelemetry::RemoveComponent *)v9, a2);
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v8);
  ComponentViewWrapper = ComponentUIPlugin::_GetComponentViewWrapper((ComponentUIPlugin *)((char *)this - 112), a2, v8);
  v5 = ComponentViewWrapper;
  if ( ComponentViewWrapper >= 0 )
  {
    ComponentViewWrapper = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 192LL))(
                             *((_QWORD *)this + 18),
                             a2);
    v5 = ComponentViewWrapper;
    if ( ComponentViewWrapper >= 0 )
    {
      ComponentViewWrapper = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v8[0] + 392LL))(
                               v8[0],
                               1LL);
      v5 = ComponentViewWrapper;
      if ( ComponentViewWrapper >= 0 )
      {
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v9);
        v5 = 0;
        goto LABEL_9;
      }
      v6 = 322LL;
    }
    else
    {
      v6 = 319LL;
    }
  }
  else
  {
    v6 = 317LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)ComponentViewWrapper);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v8);
  CUITelemetry::RemoveComponent::~RemoveComponent((CUITelemetry::RemoveComponent *)v9);
  return v5;
}

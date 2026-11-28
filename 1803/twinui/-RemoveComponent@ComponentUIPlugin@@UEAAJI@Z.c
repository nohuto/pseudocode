/*
 * XREFs of ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x1801303E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D800 (-_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ??0?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000E390 (--0-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PE.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E434 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x18012EDFC (--1RemoveComponent@CUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RemoveComponent@CUITelemetry@@QEAAXI@Z @ 0x180130C44 (-StartActivity@RemoveComponent@CUITelemetry@@QEAAXI@Z.c)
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
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v8);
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
      ComponentViewWrapper = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v8[0] + 336LL))(
                               v8[0],
                               1LL);
      v5 = ComponentViewWrapper;
      if ( ComponentViewWrapper >= 0 )
      {
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((CUITelemetry::WindowReadyForPresentation *)v9);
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
    v6,
    (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    (const char *)(unsigned int)ComponentViewWrapper);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v8);
  CUITelemetry::RemoveComponent::~RemoveComponent((CUITelemetry::RemoveComponent *)v9);
  return v5;
}

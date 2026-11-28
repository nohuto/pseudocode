/*
 * XREFs of ??$Make@VComponentUIHostedAppFrame@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedAppFrame@@@12@XZ @ 0x18032FF94
 * Callers:
 *     ?ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180330B30 (-ComponentUIHostedAppFrame_CreateInstance@@YAJPEAPEAUIHostedApplicationFrameWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x180330358 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803321E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Ch_ea_1803321E0.c)
 */

// Hidden C++ exception states: #wind=3
ComponentUIHostedAppFrame **__fastcall Microsoft::WRL::Details::Make<ComponentUIHostedAppFrame,>(
        ComponentUIHostedAppFrame **a1)
{
  ComponentUIHostedAppFrame *v2; // rax
  ComponentUIHostedAppFrame *v3; // rdi

  *a1 = 0LL;
  v2 = (ComponentUIHostedAppFrame *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = ComponentUIHostedAppFrame::ComponentUIHostedAppFrame(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release(*a1);
    *a1 = v3;
  }
  return a1;
}

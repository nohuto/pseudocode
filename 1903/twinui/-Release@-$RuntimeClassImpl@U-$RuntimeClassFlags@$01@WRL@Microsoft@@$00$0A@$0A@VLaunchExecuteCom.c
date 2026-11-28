/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D6F0
 * Callers:
 *     ??$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180060EE0 (--$MakeAndInitialize@VCAssociationLaunchExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800CB210 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLau_ea_1800CB210.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1800CB220 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLau_ea_1800CB220.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1800CB230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLau_ea_1800CB230.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x1800CB240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLau_ea_1800CB240.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@WJA@EAAKXZ @ 0x1800CB250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLau_ea_1800CB250.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@Details@WRL@Microsoft@@WJI@EAAKXZ @ 0x1800CB260 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VLau_ea_1800CB260.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,LaunchExecuteCommandBase,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment> *this)
{
  unsigned __int32 v1; // ebx
  char *v3; // rcx

  v1 = _InterlockedDecrement(
         (volatile signed __int32 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<LaunchExecuteCommandBase>,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<LaunchExecuteCommandBase>,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandHandlerCapability,IExecuteCommandApplicationHostEnvironment>::IExecuteCommandHandlerCapability::IUnknown::__vftable
       + 1);
  if ( !v1 )
  {
    v3 = (char *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandApplicationHostEnvironment>;
    if ( v3 )
      (**(void (__fastcall ***)(char *, __int64))v3)(v3, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}

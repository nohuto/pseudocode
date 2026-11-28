/*
 * XREFs of ??$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18014A9C4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDesktopAppXFileTypeExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014CD10 (-CreateInstance@-$SimpleClassFactory@VCDesktopAppXFileTypeExecuteCommand@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ @ 0x18014B124 (--0CDesktopAppXFileTypeExecuteCommand@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VLaunchExecuteCommandBase@@@Details@23@UIExecuteCommandApplicationHostEnvironment@@UIObjectWithAssociationElement@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18014CADC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VLa.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014DEB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_18014DEB0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDesktopAppXFileTypeExecuteCommand,IUnknown,>(
        IUnknown **result)
{
  CDesktopAppXFileTypeExecuteCommand *v2; // rax
  int CanCastTo; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<LaunchExecuteCommandBase>,IExecuteCommandApplicationHostEnvironment,IObjectWithAssociationElement> *v4; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<LaunchExecuteCommandBase>,IExecuteCommandApplicationHostEnvironment,IObjectWithAssociationElement> *v5; // rbp
  const _GUID *v6; // rdx
  bool *v7; // r9
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase> *v8; // rdi

  *result = 0LL;
  v2 = (CDesktopAppXFileTypeExecuteCommand *)operator new(0xF0uLL, &std::nothrow);
  if ( v2 )
  {
    CDesktopAppXFileTypeExecuteCommand::CDesktopAppXFileTypeExecuteCommand(v2);
    *result = 0LL;
    v5 = v4;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v8 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase> *)&v5->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>;
      *result = &v5->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>;
      v5->AddRef(&v5->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<LaunchExecuteCommandBase>,IExecuteCommandApplicationHostEnvironment,IObjectWithAssociationElement>::CanCastTo(
                    v5,
                    v6,
                    (void **)result,
                    v7);
      if ( CanCastTo == -2147467262 )
        CanCastTo = -2147467262;
      if ( CanCastTo >= 0 )
        (*result)->AddRef(*result);
      v8 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase> *)&v5->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IExecuteCommand,IObjectWithSelection,IInitializeCommand,IExecuteCommandApplicationHostEnvironment>;
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}

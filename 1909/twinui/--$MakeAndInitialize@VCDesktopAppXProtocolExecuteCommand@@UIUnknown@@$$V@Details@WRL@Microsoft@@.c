/*
 * XREFs of ??$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18014B824
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDesktopAppXProtocolExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DB70 (-CreateInstance@-$SimpleClassFactory@VCDesktopAppXProtocolExecuteCommand@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CDesktopAppXProtocolExecuteCommand@@QEAA@XZ @ 0x18014BF48 (--0CDesktopAppXProtocolExecuteCommand@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VLaunchExecuteCommandBase@@@Details@23@UIExecuteCommandApplicationHostEnvironment@@UIObjectWithAssociationElement@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18014D8A8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VLa.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014EC90 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_18014EC90.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDesktopAppXProtocolExecuteCommand,IUnknown,>(_QWORD *a1)
{
  CDesktopAppXProtocolExecuteCommand *v2; // rax
  int CanCastTo; // ebx
  CDesktopAppXProtocolExecuteCommand *v4; // rax
  CDesktopAppXProtocolExecuteCommand *v5; // rbp
  __int64 v6; // rdx
  char *v7; // rdi

  *a1 = 0LL;
  v2 = (CDesktopAppXProtocolExecuteCommand *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CDesktopAppXProtocolExecuteCommand::CDesktopAppXProtocolExecuteCommand(v2);
    *a1 = 0LL;
    v5 = v4;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v7 = (char *)v5 + 16;
      *a1 = (char *)v5 + 16;
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v5 + 2) + 8LL))((__int64)v5 + 16);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<LaunchExecuteCommandBase>,IExecuteCommandApplicationHostEnvironment,IObjectWithAssociationElement>::CanCastTo(
                    v5,
                    v6,
                    a1);
      if ( CanCastTo == -2147467262 )
        CanCastTo = -2147467262;
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      v7 = (char *)v5 + 16;
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}

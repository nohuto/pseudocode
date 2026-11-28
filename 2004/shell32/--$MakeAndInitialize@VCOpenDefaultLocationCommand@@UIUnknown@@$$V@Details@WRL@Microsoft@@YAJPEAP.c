/*
 * XREFs of ??$MakeAndInitialize@VCOpenDefaultLocationCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F9424
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F9700 (-CreateInstance@-$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180065BF0 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??0COpenDefaultLocationCommand@@QEAA@XZ @ 0x1803F94F8 (--0COpenDefaultLocationCommand@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommandHandlerCapability@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803F9688 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIExecuteCommandHandler.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInitializeCommand@@UIExecuteCommandHandlerCapability@@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803F9980 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIn_ea_1803F9980.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenDefaultLocationCommand,IUnknown,>(
        COpenDefaultLocationCommand **a1)
{
  COpenDefaultLocationCommand *v2; // rax
  int CanCastTo; // edi
  COpenDefaultLocationCommand *v4; // rax
  COpenDefaultLocationCommand *v5; // rbx
  const GUID *v6; // rcx
  __int64 v7; // r9

  *a1 = 0LL;
  v2 = (COpenDefaultLocationCommand *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = COpenDefaultLocationCommand::COpenDefaultLocationCommand(v2);
  *a1 = 0LL;
  v5 = v4;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(COpenDefaultLocationCommand *))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_85075acf_231f_40ea_9610_d26b7b58f638) )
    {
      *a1 = v5;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExecuteCommandHandlerCapability,CWRLExecuteCommandBase>::CanCastTo(
                    (char *)v5 + 8,
                    v7,
                    a1);
      if ( CanCastTo < 0 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(COpenDefaultLocationCommand *))(*(_QWORD *)*a1 + 8LL))(*a1);
  }
LABEL_9:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInitializeCommand,IExecuteCommandHandlerCapability,CWRLExecuteCommandBase>::Release(v5);
  return (unsigned int)CanCastTo;
}

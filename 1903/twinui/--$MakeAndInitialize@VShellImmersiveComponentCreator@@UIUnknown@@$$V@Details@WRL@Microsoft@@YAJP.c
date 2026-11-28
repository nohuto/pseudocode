/*
 * XREFs of ??$MakeAndInitialize@VShellImmersiveComponentCreator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800384B4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180038440 (-CreateInstance@-$SimpleClassFactory@VShellImmersiveComponentCreator@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareUI@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FD80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRunningShareUI@.c)
 *     ??0ShellImmersiveComponentCreator@@QEAA@XZ @ 0x180038584 (--0ShellImmersiveComponentCreator@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077800 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellImmersiveComponentCreator,IUnknown,>(
        IUnknown **result)
{
  ShellImmersiveComponentCreator *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase> *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase> *v4; // rbx
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  const _GUID *v7; // r9
  int CanCastTo; // edi

  *result = 0LL;
  v2 = (ShellImmersiveComponentCreator *)operator new(0x30uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  ShellImmersiveComponentCreator::ShellImmersiveComponentCreator(v2);
  *result = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = v4;
    v4->AddRef(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_17f0c53d_fae4_44a6_9dc6_ff79f1b092c1)
      || InlineIsEqualGUID(v6, &GUID_329e4902_ae76_4a2c_a557_e9c4aa2ab9d8) )
    {
      *result = v4;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                    &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >,
                    v7,
                    (void **)result);
      if ( CanCastTo == -2147467262 )
        CanCastTo = -2147467262;
      if ( CanCastTo < 0 )
        goto LABEL_7;
    }
    (*result)->AddRef(*result);
  }
LABEL_7:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRunningShareUI,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)CanCastTo;
}

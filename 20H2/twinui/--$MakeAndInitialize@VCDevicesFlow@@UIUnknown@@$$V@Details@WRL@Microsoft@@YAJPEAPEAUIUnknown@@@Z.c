/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlow@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803640CC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180365910 (-CreateInstance@-$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesFlow@@QEAA@XZ @ 0x180364B34 (--0CDevicesFlow@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180365548 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDevicesFlow@@UIDevice.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIActionSpaceFlow@@UIApplicationInvocableFlow@@UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180366250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAc_ea_180366250.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlow,IUnknown,>(CDevicesFlow **a1)
{
  CDevicesFlow *v2; // rax
  int CanCastTo; // ebx
  CDevicesFlow *v4; // rax
  CDevicesFlow *v5; // rdi
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  CDevicesFlow *v8; // r8
  __int64 v9; // r9

  *a1 = 0LL;
  v2 = (CDevicesFlow *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = CDevicesFlow::CDevicesFlow(v2);
  *a1 = 0LL;
  v5 = v4;
  if ( !InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20) )
    {
      *a1 = v5;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_f230b678_5fc3_49f4_94b4_afdc0ef9fa13) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::CanCastTo(
                      (char *)v8 + 8,
                      v9,
                      a1);
        if ( CanCastTo < 0 )
          goto LABEL_12;
        goto LABEL_10;
      }
      *a1 = v8;
    }
    CanCastTo = 0;
LABEL_10:
    (*(void (__fastcall **)(CDevicesFlow *))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_12;
  }
  *a1 = v5;
  (*(void (__fastcall **)(CDevicesFlow *))(*(_QWORD *)v5 + 8LL))(v5);
  CanCastTo = 0;
LABEL_12:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::Release(v5);
  return (unsigned int)CanCastTo;
}

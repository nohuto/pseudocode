/*
 * XREFs of ?GetDevicesFlow@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesFlow@@@Z @ 0x180370810
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180370104 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDevicesFlow@@UIDevice.c)
 */

__int64 __fastcall DevicesCharmUISession::GetDevicesFlow(DevicesCharmUISession *this, struct IDevicesFlow **a2)
{
  const GUID *v3; // rcx
  struct IDevicesFlow *v4; // r8
  const GUID *v5; // rcx
  struct IDevicesFlow *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rax

  *a2 = 0LL;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v4;
    v8 = *(_QWORD *)v4;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v3, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20)
    || InlineIsEqualGUID(v5, &GUID_f230b678_5fc3_49f4_94b4_afdc0ef9fa13) )
  {
    *a2 = v6;
LABEL_6:
    v8 = *(_QWORD *)*a2;
LABEL_8:
    (*(void (**)(void))(v8 + 8))();
    return *a2 == 0LL ? 0x8000FFFF : 0;
  }
  if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::CanCastTo(
              (__int64)v6 + 8,
              v7) >= 0 )
    goto LABEL_6;
  return *a2 == 0LL ? 0x8000FFFF : 0;
}

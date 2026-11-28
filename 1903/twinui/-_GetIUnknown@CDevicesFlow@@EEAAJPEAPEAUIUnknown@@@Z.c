/*
 * XREFs of ?_GetIUnknown@CDevicesFlow@@EEAAJPEAPEAUIUnknown@@@Z @ 0x180392540
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDevicesFlow@@UIDevicesFlowProvider@@VCFlowBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180390D54 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDevicesFlow@@UIDevice.c)
 */

__int64 __fastcall CDevicesFlow::_GetIUnknown(CDevicesFlow *this, IUnknown **ppUnk)
{
  const _GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const _GUID *v5; // rcx
  void **v6; // r8
  __int64 v7; // r9
  int CanCastTo; // ebx
  const _GUID *v9; // r10

  *ppUnk = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v2, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20)
    || InlineIsEqualGUID(v5, &GUID_f230b678_5fc3_49f4_94b4_afdc0ef9fa13) )
  {
    *v6 = (void *)v7;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>::CanCastTo(
                (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase> *)(v7 + 8),
                v9,
                v6,
                (bool *)v7);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}

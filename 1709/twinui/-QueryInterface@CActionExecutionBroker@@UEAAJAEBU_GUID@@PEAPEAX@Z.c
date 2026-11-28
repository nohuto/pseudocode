/*
 * XREFs of ?QueryInterface@CActionExecutionBroker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801684D0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD1A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExe.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD1B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800FD1B0.c)
 *     ?QueryInterface@CActionExecutionBroker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD1C0 (-QueryInterface@CActionExecutionBroker@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActionExecutionBroker@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FD1D0 (-QueryInterface@CActionExecutionBroker@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18015D6C4 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@_ea_18015D6C4.c)
 */

__int64 __fastcall CActionExecutionBroker::QueryInterface(
        CActionExecutionBroker *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const _GUID *v6; // rcx
  void **v7; // r8
  __int64 v8; // r9
  const _GUID *v9; // r10
  int CanCastTo; // ebx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_515fed51_6f4d_45cb_845f_148f7765e829) )
  {
    *v7 = (void *)v8;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::CanCastToHelper<0>(
                (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite> *)(v8 + 8),
                v9,
                v7,
                (bool *)v8);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}

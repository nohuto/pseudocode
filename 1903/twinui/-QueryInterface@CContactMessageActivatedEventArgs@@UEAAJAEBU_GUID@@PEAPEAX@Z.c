/*
 * XREFs of ?QueryInterface@CContactMessageActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DF3C0
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF190 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800CF190.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF1A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800CF1A0.c)
 *     ?QueryInterface@CContactMessageActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF1B0 (-QueryInterface@CContactMessageActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF1C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800CF1C0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@Details@WRL@Microsoft@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF1D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800CF1D0.c)
 *     ?QueryInterface@CContactMessageActivatedEventArgs@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF1E0 (-QueryInterface@CContactMessageActivatedEventArgs@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@@Details@WRL@Microsoft@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF1F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0_ea_1800CF1F0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIWeakReferenceSource@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@89Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801DD164 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$Implem_ea_1801DD164.c)
 */

__int64 __fastcall CContactMessageActivatedEventArgs::QueryInterface(
        CContactMessageActivatedEventArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  void **v4; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs> *v5; // r9
  const _GUID *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    v5->AddRef(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,IWeakReferenceSource,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs>::CanCastTo(
                  v5,
                  v6,
                  v4,
                  (bool *)v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}

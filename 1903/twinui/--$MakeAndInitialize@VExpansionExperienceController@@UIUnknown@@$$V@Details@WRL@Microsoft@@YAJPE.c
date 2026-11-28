/*
 * XREFs of ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800235E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VExpansionExperienceController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180023570 (-CreateInstance@-$SimpleClassFactory@VExpansionExperienceController@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x180023688 (-RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ.c)
 *     ??0ExpansionExperienceController@@QEAA@XZ @ 0x1800237F0 (--0ExpansionExperienceController@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038020 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExper.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180117F4C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_180117F4C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ExpansionExperienceController,IUnknown,>(
        IUnknown **result)
{
  ExpansionExperienceController *v2; // rax
  ExpansionExperienceController *v3; // rax
  ExpansionExperienceController *v4; // rdi
  int CanCastTo; // ebx
  const _GUID *v6; // rcx
  const _GUID *v8; // rcx
  _GUID *v9; // r9

  *result = 0LL;
  v2 = (ExpansionExperienceController *)operator new(0x98uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  ExpansionExperienceController::ExpansionExperienceController(v2);
  v4 = v3;
  CanCastTo = ExpansionExperienceController::RuntimeClassInitialize(v3);
  if ( CanCastTo >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *result = v4;
      v4->AddRef(v4);
      CanCastTo = 0;
      goto LABEL_5;
    }
    if ( InlineIsEqualGUID(v8, &GUID_db147050_dcbf_4699_abaf_273e512e2a91) )
    {
      *result = v4;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::CanCastTo(
                    &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>,
                    v9,
                    (void **)result,
                    (bool *)v9);
      if ( CanCastTo < 0 )
        goto LABEL_5;
    }
    (*result)->AddRef(*result);
  }
LABEL_5:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification> *)v4);
  return (unsigned int)CanCastTo;
}

/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderShowTimeFrameActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@5@AEAUTimeSpan@75@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAUDateTime@Foundation@6@AEAUTimeSpan@86@@Z @ 0x1800C63B8
 * Callers:
 *     _lambda_89e344e629c2e847f9f4afd989ccabd0_::operator() @ 0x1800C8C8C (_lambda_89e344e629c2e847f9f4afd989ccabd0_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@678@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800C588C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAc_ea_1800C588C.c)
 *     ??0CAppointmentsProviderShowTimeFrameActivatedEventArgs@@QEAA@XZ @ 0x1800C8070 (--0CAppointmentsProviderShowTimeFrameActivatedEventArgs@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactCallActivatedEventArgs@678@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18016AE20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCAct_ea_18016AE20.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderShowTimeFrameActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::Foundation::DateTime &,Windows::Foundation::TimeSpan &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  CAppointmentsProviderShowTimeFrameActivatedEventArgs *v6; // rax
  unsigned int v7; // edi
  CAppointmentsProviderShowTimeFrameActivatedEventArgs *v8; // rax
  __int64 v9; // rcx
  char *v10; // rbx

  *a1 = 0LL;
  v6 = (CAppointmentsProviderShowTimeFrameActivatedEventArgs *)operator new(
                                                                 0xC0uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CAppointmentsProviderShowTimeFrameActivatedEventArgs::CAppointmentsProviderShowTimeFrameActivatedEventArgs(v6);
    v9 = *a3;
    v10 = (char *)v8 + 16;
    *((_QWORD *)v8 + 22) = *a2;
    *((_QWORD *)v8 + 23) = v9;
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs>>(
           (__int64)v8 + 16,
           &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
           a1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactCallActivatedEventArgs>::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}

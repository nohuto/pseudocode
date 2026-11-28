/*
 * XREFs of ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013CEBC
 * Callers:
 *     _lambda_38b46eb7a9a2639e6914aa6d90d4a449_::operator() @ 0x18013F9E0 (_lambda_38b46eb7a9a2639e6914aa6d90d4a449_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800512AC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CAddAppointmentOperation@@QEAA@XZ @ 0x18013EB40 (--0CAddAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18013F6B0 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801409CC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1801409CC.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180144340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAdd_ea_180144340.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation **result,
        IRudeWindowWin32Functions **<args_0>,
        CMemString<CMemString_PolicyCoTaskMem> *<args_1>,
        CAppointmentHostedWindowActivationInfo **<args_2>)
{
  CAddAppointmentOperation *v8; // rax
  int CanCastTo; // ebx
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> *v10; // rax
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> *v11; // rdi
  wchar_t *psz; // rbp
  IRudeWindowWin32Functions *v13; // rbx
  const _GUID *v14; // rcx
  const _GUID *v15; // rcx
  const _GUID *v16; // r9
  const _GUID *v17; // rdx
  bool *v18; // r9

  *result = 0LL;
  v8 = (CAddAppointmentOperation *)operator new(0x60uLL, &std::nothrow);
  if ( !v8 )
    return (unsigned int)-2147024882;
  CAddAppointmentOperation::CAddAppointmentOperation(v8);
  v11 = v10;
  psz = <args_1>->_psz;
  v13 = *<args_0>;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(v10 + 9, *<args_2>);
  Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *)&v11[8], v13);
  if ( psz )
    CanCastTo = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v11[11], psz);
  else
    CanCastTo = -2147467261;
  if ( CanCastTo >= 0 )
  {
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_ec4a9af3_620d_4c69_add7_9794e918081f, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *result = (Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *)v11;
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> *))v11->ptr_->__vftable)(v11);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v15, v16) )
      {
        *result = (Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *)v11;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase> *)&v11[1],
                      v17,
                      (void **)result,
                      v18);
        if ( CanCastTo < 0 )
          goto LABEL_14;
      }
      (*result)->AddRef(*result);
    }
  }
LABEL_14:
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::FtmBase> *)v11);
  return (unsigned int)CanCastTo;
}

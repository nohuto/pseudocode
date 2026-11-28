/*
 * XREFs of ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18033CA24
 * Callers:
 *     ?GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z @ 0x18033F6E0 (-GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011B340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAct_ea_18011B340.c)
 *     ??0CUpdateFilesResult@@QEAA@XZ @ 0x18033D7F0 (--0CUpdateFilesResult@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@UIWeakReferenceSource@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18033EA8C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIUpdateFilesResult@Pi.c)
 *     ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180340E00 (-RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataReq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
        Windows::Storage::Pickers::IUpdateFilesResult **result,
        IFileUpdateResult **<args_0>,
        IStreamedFileDataRequestedCallback **<args_1>)
{
  CUpdateFilesResult *v6; // rax
  int CanCastTo; // ebx
  CUpdateFilesResult *v8; // rax
  CUpdateFilesResult *v9; // rdi
  const _GUID *v10; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::IUpdateFilesResult,IWeakReferenceSource,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal> > *v11; // r9
  const _GUID *v12; // rcx

  *result = 0LL;
  v6 = (CUpdateFilesResult *)operator new(0x58uLL, &std::nothrow);
  if ( v6 )
  {
    CUpdateFilesResult::CUpdateFilesResult(v6);
    v9 = v8;
    CanCastTo = CUpdateFilesResult::RuntimeClassInitialize(v8, *<args_0>, *<args_1>);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_e2772e7a_f05c_4bc8_8bd0_30f887a686f9, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *result = v11;
        v11->AddRef(v11);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::IUpdateFilesResult,IWeakReferenceSource,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::CanCastTo(
                      v11,
                      v12,
                      (void **)result,
                      (bool *)v11);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release(&v9->Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal> >);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}

/*
 * XREFs of ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AEAW4AddFolderSuggestionLibraryType@345@PEAXAEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@6@AEAW4AddFolderSuggestionLibraryType@456@$$QEAPEAXAEAPEAUHSTRING__@@@Z @ 0x180367C5C
 * Callers:
 *     ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AEAW4AddFolderSuggestionLibraryType@345@PEAXAEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@@WRL@Microsoft@@@012@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@AEAW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@7@$$QEAPEAXAEAPEAUHSTRING__@@@Z @ 0x180367D84 (--$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActiv_ea_180367D84.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CAddFolderSuggestionActivatedArgs@@QEAA@XZ @ 0x1803687E0 (--0CAddFolderSuggestionActivatedArgs@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803692B8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefe_ea_1803692B8.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18036BD00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILau_ea_18036BD00.c)
 *     ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAXPEAUHSTRING__@@@Z @ 0x18036C7EC (-RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QEAAJPEAU-$IVectorView@PEAUIStorageFo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddFolderSuggestionActivatedArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *> * &,enum Windows::Internal::AddFolderSuggestion::AddFolderSuggestionLibraryType &,void *,HSTRING__ * &>(
        CAddFolderSuggestionActivatedArgs **a1,
        _QWORD *a2,
        unsigned int *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  CAddFolderSuggestionActivatedArgs *v9; // rax
  int CanCastTo; // edi
  CAddFolderSuggestionActivatedArgs *v11; // rbx
  const GUID *v12; // rcx
  const GUID *v13; // rcx
  __int64 v14; // r9

  *a1 = 0LL;
  v9 = (CAddFolderSuggestionActivatedArgs *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
    return (unsigned int)-2147024882;
  v11 = CAddFolderSuggestionActivatedArgs::CAddFolderSuggestionActivatedArgs(v9);
  CanCastTo = CAddFolderSuggestionActivatedArgs::RuntimeClassInitialize(v11, *a2, *a3, *a4, *a5);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_94569fa9_d3bb_4d01_bf7c_b8e1d8f8b30c, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a1 = v11;
      (*(void (__fastcall **)(CAddFolderSuggestionActivatedArgs *))(*(_QWORD *)v11 + 8LL))(v11);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v13, &GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52) )
      {
        *a1 = v11;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::CanCastTo(
                      (char *)v11 + 8,
                      v14,
                      a1);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      (*(void (__fastcall **)(CAddFolderSuggestionActivatedArgs *))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
LABEL_11:
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::Release(v11);
  return (unsigned int)CanCastTo;
}

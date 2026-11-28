/*
 * XREFs of ??$MakeAndInitialize@VCSearchSuggestionsProvider@@UISearchControlBroker@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISearchControlBroker@@@Z @ 0x1803745CC
 * Callers:
 *     ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180374C90 (-CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180113680 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmB_ea_180113680.c)
 *     ??0CSearchSuggestionsProvider@@QEAA@XZ @ 0x18037489C (--0CSearchSuggestionsProvider@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIServiceProvider@@UIWeakReferenceSource@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180374D74 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIServi.c)
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x180375150 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchSuggestionsProvider,ISearchControlBroker,>(
        ISearchControlBroker **result)
{
  CSearchSuggestionsProvider *v2; // rax
  int CanCastTo; // ebx
  CSearchSuggestionsProvider *v4; // rax
  ISearchControlBroker *v5; // rdi
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  bool *v8; // r9

  *result = 0LL;
  v2 = (CSearchSuggestionsProvider *)operator new(0xA0uLL, &std::nothrow);
  if ( v2 )
  {
    CSearchSuggestionsProvider::CSearchSuggestionsProvider(v2);
    v5 = (ISearchControlBroker *)v4;
    CanCastTo = CSearchSuggestionsProvider::RuntimeClassInitialize(v4);
    if ( CanCastTo >= 0 )
    {
      *result = 0LL;
      if ( InlineIsEqualGUID(&GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v6, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *result = v5;
        v5->AddRef(v5);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IServiceProvider,IWeakReferenceSource,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IServiceProvider,IWeakReferenceSource,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable> *)v5,
                      v7,
                      (void **)result,
                      v8);
        if ( CanCastTo >= 0 )
          (*result)->AddRef(*result);
      }
    }
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IServiceProvider,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable> *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}

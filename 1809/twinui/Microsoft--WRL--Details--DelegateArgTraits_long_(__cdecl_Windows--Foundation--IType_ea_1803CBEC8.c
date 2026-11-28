/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64_::_)(Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64___lambda_0c5385a4bb7602fc96beb952af44fd6c___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64___lambda_0c5385a4bb7602fc96beb952af44fd6c___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64_ @ 0x1803CBEC8
 * Callers:
 *     ?ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@IW4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAUHSTRING__@@PEAW4AddFolderSuggestionCompleteType@785@PEAPEAU2345@@Z @ 0x1803D0510 (-ShowAddFolderSuggestions@CStorageLibraryUI@@UEAAJPEAU-$IVectorView@PEAUIStorageFolder@Storage@W.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1803CC0BC (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHandler@P.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64_::___Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64___lambda_0c5385a4bb7602fc96beb952af44fd6c___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64___lambda_0c5385a4bb7602fc96beb952af44fd6c___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64_(
        __int64 a1,
        __int64 a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rcx
  __int64 v5; // xmm1_8
  __int64 result; // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>();
  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>::`vftable';
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  v5 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = &off_18048E530;
  result = a1;
  *(_QWORD *)(a1 + 32) = v5;
  return result;
}

/*
 * XREFs of ??0CAddFolderSuggestionActivatedArgs@@QEAA@XZ @ 0x1803CC46C
 * Callers:
 *     ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AEAW4AddFolderSuggestionLibraryType@345@PEAXAEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@6@AEAW4AddFolderSuggestionLibraryType@456@$$QEAPEAXAEAPEAUHSTRING__@@@Z @ 0x1803CBA84 (--$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddF.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803CBF30 (--0-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UILaunchActivatedEventArgs@Activation@.c)
 */

CAddFolderSuggestionActivatedArgs *__fastcall CAddFolderSuggestionActivatedArgs::CAddFolderSuggestionActivatedArgs(
        CAddFolderSuggestionActivatedArgs *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>(this);
  *(_QWORD *)this = &CAddFolderSuggestionActivatedArgs::`vftable';
  *((_QWORD *)this + 1) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>'};
  *((_QWORD *)this + 3) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::Selector<CActivatedEventArgsBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>>'};
  *((_QWORD *)this + 4) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Windows::ApplicationModel::Activation::IActivatedEventArgsWithUser'};
  *((_QWORD *)this + 5) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs>,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IActivatedEventArgsInternal>'};
  *((_QWORD *)this + 7) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 19) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsBase>,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>>'};
  *((_QWORD *)this + 20) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Windows::ApplicationModel::Activation::IViewSwitcherProvider'};
  *((_QWORD *)this + 21) = &CAddFolderSuggestionActivatedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>'};
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAddFolderSuggestionActivatedArgs *)((char *)this + 280));
  return this;
}

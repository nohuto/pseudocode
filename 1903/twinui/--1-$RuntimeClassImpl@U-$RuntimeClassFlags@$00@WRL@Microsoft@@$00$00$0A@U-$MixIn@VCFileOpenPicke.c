/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@23@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18020B610
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18020B770 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIStorageLibrary@Storage@Windows@@UII.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x18020B7B0 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x180212EFC (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180220BDC (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1?$RuntimeClass@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$CloakedIid@UIHostedViewEventSink@@@23@@WRL@Microsoft@@UEAA@XZ @ 0x180312E88 (--1-$RuntimeClass@U-$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft.c)
 *     ??_ECCachedFileUpdaterUI@@UEAAPEAXI@Z @ 0x180313860 (--_ECCachedFileUpdaterUI@@UEAAPEAXI@Z.c)
 *     ??_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z @ 0x180313A60 (--_GCFileOpenPickerUIInternal@@UEAAPEAXI@Z.c)
 *     ??_GCFileSavePickerUIInternal@@UEAAPEAXI@Z @ 0x180313C60 (--_GCFileSavePickerUIInternal@@UEAAPEAXI@Z.c)
 *     ??_GCStorageLibraryUI@@UEAAPEAXI@Z @ 0x1803ED3B0 (--_GCStorageLibraryUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowMo.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::MixIn<CFileOpenPickerUIInternal,CFileOpenPickerUIBase,1>,Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal,Microsoft::WRL::CloakedIid<IHostedViewEventSink>>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI> *this)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v1; // rcx

  v1.refCount = (unsigned __int64)this->refCount_;
  if ( v1.rawValue < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider> *)(2 * v1.refCount));
}

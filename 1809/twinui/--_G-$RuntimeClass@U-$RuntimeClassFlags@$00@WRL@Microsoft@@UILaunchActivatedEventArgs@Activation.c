/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803CCAB0
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@WRL@Microsoft@@WBI@EAAPEAXI@Z @ 0x1800C0D70 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UILaunchActivatedEventArgs@Activation.c)
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803CC638 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventAr.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::`scalar deleting destructor'(
        void *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

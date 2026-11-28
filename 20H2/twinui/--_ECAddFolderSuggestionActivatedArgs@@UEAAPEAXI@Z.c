/*
 * XREFs of ??_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z @ 0x1803B988C
 * Callers:
 *     ??_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z @ 0x1800D93D0 (--_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180054BC8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803B9124 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventAr.c)
 */

// Hidden C++ exception states: #wind=1
CAddFolderSuggestionActivatedArgs *__fastcall CAddFolderSuggestionActivatedArgs::`vector deleting destructor'(
        CAddFolderSuggestionActivatedArgs *this,
        void *a2)
{
  char v2; // di
  HSTRING v4; // rcx
  volatile int *v5; // rdx

  v2 = (char)a2;
  v4 = (HSTRING)*((_QWORD *)this + 35);
  if ( v4 )
    WindowsDeleteString(v4);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wil::details **)this + 33,
    a2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 31);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>(
    (__int64)this,
    v5);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}

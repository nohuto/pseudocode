/*
 * XREFs of ??_ECSearchSuggestionsService@@EEAAPEAXI@Z @ 0x180348B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

CSearchSuggestionsService *__fastcall CSearchSuggestionsService::`vector deleting destructor'(
        CSearchSuggestionsService *this,
        char a2)
{
  *(_QWORD *)this = &CSearchSuggestionsService::`vftable';
  *((_QWORD *)this + 3) = &CSearchSuggestionsService::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CSearchSuggestionsService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

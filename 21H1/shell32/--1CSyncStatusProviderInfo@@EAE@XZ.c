/*
 * XREFs of ??1CSyncStatusProviderInfo@@EAE@XZ @ 0x69CFC208
 * Callers:
 *     ??_GCSyncStatusProviderInfo@@EAEPAXI@Z @ 0x69CFC260 (--_GCSyncStatusProviderInfo@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Clear@CSyncStatusProviderInfo@@UAGJXZ @ 0x69CFC290 (-Clear@CSyncStatusProviderInfo@@UAGJXZ.c)
 */

void __thiscall CSyncStatusProviderInfo::~CSyncStatusProviderInfo(CSyncStatusProviderInfo *this)
{
  *(_DWORD *)this = &CSyncStatusProviderInfo::`vftable';
  *((_DWORD *)this + 1) = &CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'};
  *((_DWORD *)this + 2) = &CSyncStatusProviderInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CSyncStatusProviderInfo::Clear(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1620));
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((int *)this + 5);
}

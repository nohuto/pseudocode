/*
 * XREFs of ??_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z @ 0x1803A26B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 */

ApplicationViewCollectionRegistration *__fastcall ApplicationViewCollectionRegistration::`vector deleting destructor'(
        ApplicationViewCollectionRegistration *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

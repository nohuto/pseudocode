/*
 * XREFs of ?RegisterForNotification@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIFullscreenCloudExperienceManagerNotification@@@Z @ 0x180281D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::RegisterForNotification(
        RTL_SRWLOCK *this,
        struct IFullscreenCloudExperienceManagerNotification *a2)
{
  RTL_SRWLOCK *v2; // rbx
  struct IFullscreenCloudExperienceManagerNotification *Ptr; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 7;
  AcquireSRWLockExclusive(this + 7);
  if ( this[8].Ptr != a2 )
  {
    Ptr = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
    Ptr = (struct IFullscreenCloudExperienceManagerNotification *)this[8].Ptr;
    this[8].Ptr = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}

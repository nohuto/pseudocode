/*
 * XREFs of ??$AsAgile@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x180422E78
 * Callers:
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z @ 0x180423390 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJPEAUIShellItemArray@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002E1A4 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>(
        Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *> *p,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *pAgile)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > other; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( p )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(pAgile);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_85575a41_06cb_58d0_b98a_7c8f06e6e9d7,
                           p,
                           (IAgileReference **)pAgile);
  }
  else
  {
    other.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::operator=(
      (Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)pAgile,
      &other);
    Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&other);
  }
  return v2;
}

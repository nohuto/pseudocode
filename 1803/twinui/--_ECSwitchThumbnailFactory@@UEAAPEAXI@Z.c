/*
 * XREFs of ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x18004EC70
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004A310 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$C_ea_18004A310.c)
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x180048F3C (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x18004E790 (-OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

CSwitchThumbnailFactory *__fastcall CSwitchThumbnailFactory::`vector deleting destructor'(
        CSwitchThumbnailFactory *this,
        char a2)
{
  CSwitchThumbnailDeviceManager *v4; // rcx
  void (*v5)(void); // rax

  *(_QWORD *)this = &CSwitchThumbnailFactory::`vftable';
  v4 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 104LL);
    if ( (char *)v5 == (char *)CSwitchThumbnailDeviceManager::OnFactoryDestroyed )
      CSwitchThumbnailDeviceManager::OnFactoryDestroyed(v4);
    else
      v5();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((CDCompAbstractThumbnail **)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

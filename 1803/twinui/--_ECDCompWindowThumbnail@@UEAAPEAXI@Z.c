/*
 * XREFs of ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x180050B30
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004E7B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x18004E540 (-AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

CDCompWindowThumbnail *__fastcall CDCompWindowThumbnail::`vector deleting destructor'(
        CDCompWindowThumbnail *this,
        char a2)
{
  void *v3; // rdx
  CSwitchThumbnailDeviceManager *v5; // rcx
  void (*v6)(void); // rax
  __int64 v7; // rcx

  v3 = (void *)*((_QWORD *)this + 76);
  *(_QWORD *)this = &CDCompWindowThumbnail::`vftable';
  *((_QWORD *)this + 3) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( v3 )
  {
    v5 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 57);
    v6 = *(void (**)(void))(*(_QWORD *)v5 + 120LL);
    if ( (char *)v6 == (char *)CSwitchThumbnailDeviceManager::AddThumbnailToUnregister )
      CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(v5, v3);
    else
      v6();
    *((_QWORD *)this + 76) = 0LL;
  }
  v7 = *((_QWORD *)this + 78);
  if ( v7 )
  {
    *((_QWORD *)this + 78) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, (volatile int *)v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

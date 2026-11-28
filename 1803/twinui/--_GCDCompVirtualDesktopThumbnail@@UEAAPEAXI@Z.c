/*
 * XREFs of ??_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z @ 0x180177100
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

CDCompVirtualDesktopThumbnail *__fastcall CDCompVirtualDesktopThumbnail::`scalar deleting destructor'(
        CDCompVirtualDesktopThumbnail *this,
        char a2)
{
  volatile int *v3; // rdx
  __int64 v5; // rcx

  v3 = (volatile int *)*((_QWORD *)this + 78);
  *(_QWORD *)this = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  *((_QWORD *)this + 3) = &CDCompVirtualDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)this + 73) = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  if ( v3 )
  {
    v5 = *((_QWORD *)this + 57);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 120LL))(v5);
      *((_QWORD *)this + 78) = 0LL;
    }
  }
  *((_DWORD *)this + 149) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

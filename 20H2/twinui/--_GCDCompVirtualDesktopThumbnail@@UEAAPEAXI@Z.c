/*
 * XREFs of ??_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z @ 0x1801CE9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800A5E50 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CDCompVirtualDesktopThumbnail *__fastcall CDCompVirtualDesktopThumbnail::`scalar deleting destructor'(
        CDCompVirtualDesktopThumbnail *this,
        char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  *((_QWORD *)this + 3) = &CDCompVirtualDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)this + 73) = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IVirtualDesktopThumbnail>>'};
  if ( *((_QWORD *)this + 78) )
  {
    v4 = *((_QWORD *)this + 57);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
      *((_QWORD *)this + 78) = 0LL;
    }
  }
  *((_DWORD *)this + 149) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

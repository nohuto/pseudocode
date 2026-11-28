/*
 * XREFs of ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x180177070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

CDCompDesktopThumbnail *__fastcall CDCompDesktopThumbnail::`vector deleting destructor'(
        CDCompDesktopThumbnail *this,
        char a2)
{
  volatile int *v3; // rdx

  v3 = (volatile int *)*((_QWORD *)this + 75);
  *(_QWORD *)this = &CDCompDesktopThumbnail::`vftable';
  *((_QWORD *)this + 3) = &CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &CDCompDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 120LL))(*((_QWORD *)this + 57));
    *((_QWORD *)this + 75) = 0LL;
  }
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, v3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

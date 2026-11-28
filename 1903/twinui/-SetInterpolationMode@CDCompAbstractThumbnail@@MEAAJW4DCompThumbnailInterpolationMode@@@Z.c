/*
 * XREFs of ?SetInterpolationMode@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x1801EE330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetInterpolationMode(
        CDCompAbstractThumbnail *this,
        DCompThumbnailInterpolationMode mode)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  v5 = 0;
  if ( HIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable) != mode )
  {
    v5 = (*(__int64 (__fastcall **)(long double *))(*(_QWORD *)&this[-1]._scale[0] + 40LL))(this[-1]._scale);
    if ( v5 >= 0 )
      HIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CDCompThumbnailBase>,IDCompThumbnail,IDCompThumbnailChild> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable) = mode;
  }
  if ( v5 != -2147467263 )
    return (unsigned int)v5;
  return v2;
}

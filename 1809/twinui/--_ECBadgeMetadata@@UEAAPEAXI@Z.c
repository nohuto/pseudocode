/*
 * XREFs of ??_ECBadgeMetadata@@UEAAPEAXI@Z @ 0x18028A820
 * Callers:
 *     <none>
 * Callees:
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

CBadgeMetadata *__fastcall CBadgeMetadata::`vector deleting destructor'(CBadgeMetadata *this, char a2)
{
  *(_QWORD *)this = &CBadgeMetadata::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,ITileBadgeMetadata>>'};
  *((_QWORD *)this + 4) = &CBadgeMetadata::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITileBadgeMetadata>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,ITileBadgeMetadata>>'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

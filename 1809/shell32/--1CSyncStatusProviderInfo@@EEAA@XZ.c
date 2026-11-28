/*
 * XREFs of ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x18053F2B0
 * Callers:
 *     ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x18053F310 (--_ECSyncStatusProviderInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18053F350 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 */

void __fastcall CSyncStatusProviderInfo::~CSyncStatusProviderInfo(CSyncStatusProviderInfo *this)
{
  *(_QWORD *)this = &CSyncStatusProviderInfo::`vftable';
  *((_QWORD *)this + 1) = &CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'};
  *((_QWORD *)this + 2) = &CSyncStatusProviderInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CSyncStatusProviderInfo::Clear(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 5);
}

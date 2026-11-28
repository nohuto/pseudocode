/*
 * XREFs of ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x18056BC40
 * Callers:
 *     ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x18056BCB0 (--_ECSyncStatusProviderInfo@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18056BCF0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CSyncStatusProviderInfo::~CSyncStatusProviderInfo(CSyncStatusProviderInfo *this)
{
  *(_QWORD *)this = &CSyncStatusProviderInfo::`vftable';
  *((_QWORD *)this + 1) = &CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'};
  *((_QWORD *)this + 2) = &CSyncStatusProviderInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CSyncStatusProviderInfo::Clear(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 5);
}

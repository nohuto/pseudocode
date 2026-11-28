/*
 * XREFs of ??1CSyncSettingsProvider@@UEAA@XZ @ 0x1802F6370
 * Callers:
 *     ??_ECSyncSettingsProvider@@UEAAPEAXI@Z @ 0x1802F63D0 (--_ECSyncSettingsProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSyncSettingsProvider::~CSyncSettingsProvider(CSyncSettingsProvider *this)
{
  __int64 v1; // rdx
  HSTRING v3; // rcx

  v1 = *((_QWORD *)this + 6);
  *(_QWORD *)this = &CSyncSettingsProvider::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 5) + 96LL))(
      *((_QWORD *)this + 5),
      v1,
      *((unsigned int *)this + 14));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v3 = (HSTRING)*((_QWORD *)this + 3);
  if ( v3 )
    WindowsDeleteString(v3);
  *((_DWORD *)this + 3) = -1073741823;
}

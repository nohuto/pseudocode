/*
 * XREFs of ??1PenSignalSourceAdapter@@UEAA@XZ @ 0x1800C775C
 * Callers:
 *     ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z @ 0x1800C77E0 (--_GPenSignalSourceAdapter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PenSignalSourceAdapter::~PenSignalSourceAdapter(PenSignalSourceAdapter *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &PenSignalSourceAdapter::`vftable';
  v2 = (__int64 *)((char *)this + 16);
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, *((_QWORD *)this + 4));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 96LL))(*v2, *((_QWORD *)this + 5));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  *((_DWORD *)this + 3) = -1073741823;
}

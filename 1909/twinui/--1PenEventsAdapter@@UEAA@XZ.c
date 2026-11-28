/*
 * XREFs of ??1PenEventsAdapter@@UEAA@XZ @ 0x1800C4388
 * Callers:
 *     ??_EPenEventsAdapter@@UEAAPEAXI@Z @ 0x1800C4470 (--_EPenEventsAdapter@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PenEventsAdapter::~PenEventsAdapter(PenEventsAdapter *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx

  *(_QWORD *)this = &PenEventsAdapter::`vftable';
  v2 = (__int64 *)((char *)this + 16);
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, *((_QWORD *)this + 4));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 96LL))(*v2, *((_QWORD *)this + 5));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 112LL))(*v2, *((_QWORD *)this + 6));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  *((_DWORD *)this + 3) = -1073741823;
}

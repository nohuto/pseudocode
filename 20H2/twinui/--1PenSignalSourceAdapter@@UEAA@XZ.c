/*
 * XREFs of ??1PenSignalSourceAdapter@@UEAA@XZ @ 0x18034429C
 * Callers:
 *     ??_GPenSignalSourceAdapter@@UEAAPEAXI@Z @ 0x180344340 (--_GPenSignalSourceAdapter@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PenSignalSourceAdapter::~PenSignalSourceAdapter(PenSignalSourceAdapter *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &PenSignalSourceAdapter::`vftable';
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 80LL))(v2, *((_QWORD *)this + 4));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 96LL))(
      *((_QWORD *)this + 2),
      *((_QWORD *)this + 5));
  }
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    *((_QWORD *)this + 2) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 3) = -1073741823;
}

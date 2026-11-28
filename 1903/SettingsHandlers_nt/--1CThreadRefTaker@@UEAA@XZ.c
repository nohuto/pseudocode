/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x180124A04
 * Callers:
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x180124AE0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801AB488 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x180224298 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}

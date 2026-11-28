/*
 * XREFs of ?Release@CNotificationClientData@@UEAAKXZ @ 0x180208F20
 * Callers:
 *     ?CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIAEBU_GUID@@PEAPEAX@Z @ 0x180208390 (-CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationClientData::Release(CNotificationClientData *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CNotificationClientData::`vftable';
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

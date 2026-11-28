/*
 * XREFs of ?GetTopViewAt@CFolderTypeDescription@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801E9500
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_8cef96a6d44dd6927f79365cab51c84b___ @ 0x1801E74A0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_8cef96a6d44dd6927f79365cab51c84b___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewAt(RTL_SRWLOCK *this, int a2, const struct _GUID *a3, void **a4)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-50h] BYREF
  void **v6; // [rsp+40h] [rbp-30h] BYREF
  PSRWLOCK v7[3]; // [rsp+48h] [rbp-28h] BYREF
  int v8; // [rsp+88h] [rbp+18h] BYREF

  v8 = a2;
  v6 = a4;
  *a4 = 0LL;
  v7[1] = this + 3;
  v7[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[1] = &v8;
  v7[2] = this;
  v5[0] = this;
  v5[3] = &v6;
  v5[2] = a3;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_8cef96a6d44dd6927f79365cab51c84b___(v7, (__int64)v5);
}

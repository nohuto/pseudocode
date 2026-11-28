/*
 * XREFs of ?GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801E5C80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_4acdba48eb68da5bd9e931d4c6f985f4___ @ 0x1801E3A88 (CSRWLockResourceGuardBase--ExecuteReader__lambda_4acdba48eb68da5bd9e931d4c6f985f4___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewByID(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-58h] BYREF
  void **v6; // [rsp+40h] [rbp-38h] BYREF
  PSRWLOCK v7[3]; // [rsp+48h] [rbp-30h] BYREF

  v6 = a4;
  *a4 = 0LL;
  v7[1] = this + 3;
  v7[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v7[2] = this;
  v5[0] = this;
  v5[1] = a2;
  v5[3] = &v6;
  v5[2] = a3;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_4acdba48eb68da5bd9e931d4c6f985f4___(v7, (__int64)v5);
}

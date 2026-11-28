/*
 * XREFs of ?GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E8CC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7b913a81cd4d523527080d44a29862c3___ @ 0x1801E7390 (CSRWLockResourceGuardBase--ExecuteReader__lambda_7b913a81cd4d523527080d44a29862c3___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetMostRelevantPropertyList(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        void **a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF
  void **v5; // [rsp+38h] [rbp-30h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a3;
  *a3 = 0LL;
  v6[1] = this + 3;
  v6[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v6[2] = this;
  v4[0] = this;
  v4[1] = a2;
  v4[2] = &v5;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_7b913a81cd4d523527080d44a29862c3___(v6, (__int64)v4);
}

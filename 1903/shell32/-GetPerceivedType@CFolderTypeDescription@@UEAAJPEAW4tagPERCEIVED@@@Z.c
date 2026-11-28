/*
 * XREFs of ?GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z @ 0x1801E8E70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_2e5f1da0b03ce1c845b393cfc36a254a___ @ 0x1801E70B0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_2e5f1da0b03ce1c845b393cfc36a254a___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetPerceivedType(RTL_SRWLOCK *this, enum tagPERCEIVED *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum tagPERCEIVED *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = PERCEIVED_TYPE_UNSPECIFIED;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_2e5f1da0b03ce1c845b393cfc36a254a___(v5, (__int64)v3);
}

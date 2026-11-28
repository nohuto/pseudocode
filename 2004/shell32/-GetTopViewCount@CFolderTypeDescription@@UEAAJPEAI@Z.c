/*
 * XREFs of ?GetTopViewCount@CFolderTypeDescription@@UEAAJPEAI@Z @ 0x18020B850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7c2db566fc67bc44bd1f9f7301acdf0c___ @ 0x1802097E4 (CSRWLockResourceGuardBase--ExecuteReader__lambda_7c2db566fc67bc44bd1f9f7301acdf0c___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  _DWORD **v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = (_DWORD **)this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_7c2db566fc67bc44bd1f9f7301acdf0c___(v5, v3);
}

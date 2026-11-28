/*
 * XREFs of ?GetHelpTopic@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1801E5330
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_161ab0e9b9551191177b54e8991c7ba4___ @ 0x1801E38D0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_161ab0e9b9551191177b54e8991c7ba4___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetHelpTopic(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 **v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_161ab0e9b9551191177b54e8991c7ba4___(v5, (__int64)v3);
}

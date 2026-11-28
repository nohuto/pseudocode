/*
 * XREFs of ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180097070
 * Callers:
 *     <none>
 * Callees:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_817933921e086180110aa9985f534f7a___ @ 0x1800970D8 (CSRWLockResourceGuardBase--ExecuteReader__lambda_817933921e086180110aa9985f534f7a___.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTheme(CFolderTypeDescription *this, unsigned __int16 **a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 **v4; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = (char *)this + 24;
  v5[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_817933921e086180110aa9985f534f7a___(v5, v3);
}

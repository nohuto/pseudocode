/*
 * XREFs of ?GetModifiedFolderType@CFolderTypeDescription@@UEAAJPEBGPEAU_GUID@@@Z @ 0x1801E8440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_3a5b646f81f19611cb862d57aef1aadd___ @ 0x1801E69C4 (CSRWLockResourceGuardBase--ExecuteReader__lambda_3a5b646f81f19611cb862d57aef1aadd___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetModifiedFolderType(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        struct _GUID *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID *v5; // [rsp+38h] [rbp-28h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-20h] BYREF
  const unsigned __int16 *v7; // [rsp+78h] [rbp+18h] BYREF

  v7 = a2;
  v5 = a3;
  v4[0] = this;
  *a3 = FOLDERTYPEID_Invalid;
  v6[1] = this + 3;
  v6[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v4[1] = &v7;
  v6[2] = this;
  v4[2] = &v5;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_3a5b646f81f19611cb862d57aef1aadd___(v6, (__int64)v4);
}

/*
 * XREFs of ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x1800732A0
 * Callers:
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800CC37C (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 * Callees:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___ @ 0x180071EA0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetViewSettingsPersistence(RTL_SRWLOCK *this, enum FTVS_PERSIST_TYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum FTVS_PERSIST_TYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 1;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___(v5, (__int64)v3);
}

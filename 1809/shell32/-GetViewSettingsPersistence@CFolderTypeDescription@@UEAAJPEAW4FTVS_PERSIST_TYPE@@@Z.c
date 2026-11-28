/*
 * XREFs of ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x1800B4270
 * Callers:
 *     <none>
 * Callees:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___ @ 0x1800B43F0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetViewSettingsPersistence(
        CFolderTypeDescription *this,
        enum FTVS_PERSIST_TYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum FTVS_PERSIST_TYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 1;
  v5[1] = (char *)this + 24;
  v5[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___(v5, v3);
}

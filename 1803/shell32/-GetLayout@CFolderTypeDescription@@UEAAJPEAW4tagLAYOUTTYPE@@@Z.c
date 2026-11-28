/*
 * XREFs of ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180073310
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6894 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 * Callees:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_dbd89c04957e137c153eedaddd0723a1___ @ 0x180071FAC (CSRWLockResourceGuardBase--ExecuteReader__lambda_dbd89c04957e137c153eedaddd0723a1___.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetLayout(RTL_SRWLOCK *this, enum tagLAYOUTTYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum tagLAYOUTTYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 1;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_dbd89c04957e137c153eedaddd0723a1___(v5, (__int64)v3);
}

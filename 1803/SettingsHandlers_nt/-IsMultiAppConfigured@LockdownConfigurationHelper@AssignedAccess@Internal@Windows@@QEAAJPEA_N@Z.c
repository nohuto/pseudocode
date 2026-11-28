/*
 * XREFs of ?IsMultiAppConfigured@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJPEA_N@Z @ 0x18005C4A0
 * Callers:
 *     ?IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x18005C4FC (-IsSetByLockdownConfigLevel@LockdownPolicyHelper@@AEAA_NPEAVLockdownConfigurationHelper@Assigned.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::IsMultiAppConfigured(
        Windows::Internal::AssignedAccess::LockdownConfigurationHelper *this,
        bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 56LL))(*(_QWORD *)this, &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = v8 != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v3,
      v6);
    return v4;
  }
}

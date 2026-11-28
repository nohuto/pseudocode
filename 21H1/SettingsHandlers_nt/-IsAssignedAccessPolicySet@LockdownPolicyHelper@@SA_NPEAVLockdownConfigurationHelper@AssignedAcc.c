/*
 * XREFs of ?IsAssignedAccessPolicySet@LockdownPolicyHelper@@SA_NPEAVLockdownConfigurationHelper@AssignedAccess@Internal@Windows@@@Z @ 0x180168C80
 * Callers:
 *     ?get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180165D30 (-get_IsSetByGroupPolicy@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180167970 (-get_IsSetByGroupPolicy@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801683C0 (-get_IsSetByGroupPolicy@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessUserInfo@234@@Z @ 0x180165348 (-GetSingleAppUserInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@AEAAJPEAPEAUI.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall LockdownPolicyHelper::IsAssignedAccessPolicySet(
        struct Windows::Internal::AssignedAccess::LockdownConfigurationHelper *a1)
{
  char v2; // di
  int SingleAppUserInfo; // eax
  int v4; // esi
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v5; // rcx
  __int64 v6; // rax
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v7; // rbx
  int v8; // eax
  bool v10; // si
  int v11; // eax
  int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *v14; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v15 = 0;
  v14 = 0LL;
  SingleAppUserInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppUserInfo(a1, &v14);
  v4 = SingleAppUserInfo;
  if ( SingleAppUserInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)SingleAppUserInfo);
    v5 = v14;
    if ( !v14 )
      goto LABEL_9;
    v6 = *(_QWORD *)v14;
    goto LABEL_4;
  }
  v7 = v14;
  if ( v14 )
  {
    v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, int *))(*(_QWORD *)v14 + 72LL))(
           v14,
           &v15);
    v4 = v8;
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *))(*(_QWORD *)v7 + 16LL))(v7);
      v4 = 0;
LABEL_9:
      if ( v4 < 0 )
        goto LABEL_12;
      goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v8);
    v6 = *(_QWORD *)v7;
    v5 = v7;
LABEL_4:
    (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *))(v6 + 16))(v5);
    goto LABEL_9;
  }
LABEL_10:
  if ( v15 > 1 )
    return 1;
LABEL_12:
  v10 = 0;
  v11 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo **))(**(_QWORD **)a1 + 56LL))(
          *(_QWORD *)a1,
          &v14);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v10 = (_BYTE)v14 != 0;
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownconfigurationhelper.h",
      (const char *)(unsigned int)v11);
  }
  if ( v12 >= 0 )
    return v10;
  return v2;
}

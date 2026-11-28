/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x1400055CC
 * Callers:
 *     ?IsAssignedAccessSingleAppUser@@YAHPEAVCUser@@@Z @ 0x140005210 (-IsAssignedAccessSingleAppUser@@YAHPEAVCUser@@@Z.c)
 * Callees:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_0eb1abbb554f926d21a7203bcccf010e___ @ 0x14000568C (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_0eb1abbb554f9.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_3f7ef0a876b24866580baa856f8f6df1___ @ 0x14000571C (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_3f7ef0a876b24.c)
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x1400057BC (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1400059B4 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x140005C08 (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000A440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *a1,
        __int64 a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  int AssignedAccessTypeForUserWithoutGroup; // eax
  unsigned int v9; // ebx
  _QWORD v10[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  unsigned int StoreVersion; // [rsp+58h] [rbp+18h] BYREF

  StoreVersion = 0;
  v10[1] = a1;
  StoreVersion = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion(a1);
  v10[0] = &StoreVersion;
  if ( (unsigned __int8)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_3f7ef0a876b24866580baa856f8f6df1___(
                          v5,
                          v10)
    || (unsigned __int8)Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_0eb1abbb554f926d21a7203bcccf010e___(
                          v6,
                          &StoreVersion) )
  {
    Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v11);
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v11,
                                              (const unsigned __int16 *)a1,
                                              a3);
    v9 = AssignedAccessTypeForUserWithoutGroup;
    if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33,
        (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
        (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup,
        v10[0]);
    if ( v11[0] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
    return v9;
  }
  else
  {
    *(_DWORD *)a3 = 0;
    return 0LL;
  }
}

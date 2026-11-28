/*
 * XREFs of IsUserSidAssignedAccessSingleApp @ 0x140034520
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008460 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NPEBG@Z @ 0x1400345A4 (-DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NP.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1400346E8 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeByUserSid@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x140034814 (-GetAssignedAccessTypeByUserSid@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJPEBGPEAW4A.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsUserSidAssignedAccessSingleApp(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesTargetProfileExist(
          a1,
          (const unsigned __int16 *)a1) )
  {
LABEL_2:
    v3 = 0;
    goto LABEL_8;
  }
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v5);
  if ( Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeByUserSid(
         (Windows::Internal::AssignedAccess::AAManagerHelper *)v5,
         (const unsigned __int16 *)a1,
         (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v6) < 0 )
  {
    if ( v5[0] )
      (*(void (**)(void))(*(_QWORD *)v5[0] + 16LL))();
    goto LABEL_2;
  }
  v3 = v6;
  if ( v5[0] )
    (*(void (**)(void))(*(_QWORD *)v5[0] + 16LL))();
LABEL_8:
  LOBYTE(v2) = v3 == 1;
  return v2;
}

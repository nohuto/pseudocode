/*
 * XREFs of ?DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NPEBG@Z @ 0x1400345A4
 * Callers:
 *     IsUserSidAssignedAccessSingleApp @ 0x140034520 (IsUserSidAssignedAccessSingleApp.c)
 * Callees:
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x14003463C (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesTargetProfileExist(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *this,
        const unsigned __int16 *a2)
{
  unsigned int StoreVersion; // esi
  _QWORD *v4; // rbx
  unsigned __int8 (__fastcall ***v5)(_QWORD, const unsigned __int16 *); // rdi
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+30h] [rbp-18h] BYREF
  void **v9; // [rsp+50h] [rbp+8h] BYREF
  void **v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  v10 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v7[0] = &v9;
  v7[1] = &v10;
  StoreVersion = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion(this);
  v4 = v7;
  while ( 1 )
  {
    v5 = (unsigned __int8 (__fastcall ***)(_QWORD, const unsigned __int16 *))*v4;
    if ( StoreVersion <= (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4) )
    {
      if ( (**v5)(v5, a2) )
        break;
    }
    if ( ++v4 == (_QWORD *)&v8 )
      return 0;
  }
  return 1;
}

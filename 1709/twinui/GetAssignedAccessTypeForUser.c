/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x18007D7C8
 * Callers:
 *     IsUserAssignedAccessSingleApp @ 0x18001E8A4 (IsUserAssignedAccessSingleApp.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x180028808 (IsUserSidAssignedAccessMultiApp.c)
 * Callees:
 *     ?DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NPEBG@Z @ 0x18007D548 (-DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NP.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180461AD0 (--0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetAssignedAccessTypeByUserSid@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180461BA8 (-GetAssignedAccessTypeByUserSid@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJPEBGPEAW4A.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *userSid)
{
  int AssignedAccessTypeByUserSid; // eax
  Windows::Internal::AssignedAccess::AssignedAccessType v4; // ebx
  Windows::Internal::AssignedAccess::AAManagerHelper aaHelper; // [rsp+20h] [rbp-18h] BYREF
  Windows::Internal::AssignedAccess::AssignedAccessType aaType; // [rsp+48h] [rbp+10h] BYREF

  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::DoesTargetProfileExist(
          userSid,
          (const wchar_t *)userSid) )
    return 0LL;
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper(&aaHelper);
  AssignedAccessTypeByUserSid = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeByUserSid(
                                  &aaHelper,
                                  (const wchar_t *)userSid,
                                  &aaType);
  v4 = aaType;
  if ( AssignedAccessTypeByUserSid < 0 )
    v4 = AssignedAccessType_None;
  if ( aaHelper.m_aaManager.m_ptr )
    ((void (*)(void))aaHelper.m_aaManager.m_ptr->Release)();
  return (unsigned int)v4;
}

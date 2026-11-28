/*
 * XREFs of ?GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x1801492E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001B0AC (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAssignedAccessTypeFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z @ 0x1801493FC (-GetAssignedAccessTypeFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal.c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetAssignedAccessType(
        RTL_SRWLOCK *this,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  RTL_SRWLOCK *v2; // rbx
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v5; // rcx
  int Ptr; // eax
  int v7; // edi
  int DoesAssignedAccessConfigExist; // eax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v9; // rcx
  unsigned int v10; // esi
  int AssignedAccessTypeFromController; // eax
  unsigned int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v15; // [rsp+40h] [rbp+8h] BYREF
  int v16; // [rsp+50h] [rbp+18h] BYREF

  v2 = this + 4;
  AcquireSRWLockShared(this + 4);
  Ptr = (int)this[5].Ptr;
  if ( Ptr == -1 )
  {
    if ( v2 )
      ReleaseSRWLockShared(v2);
    v7 = 0;
    v16 = 0;
    v15 = 0;
    DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                      v5,
                                      &v15);
    v10 = DoesAssignedAccessConfigExist;
    if ( DoesAssignedAccessConfigExist < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x70,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)(unsigned int)DoesAssignedAccessConfigExist);
      return v10;
    }
    if ( v15 )
    {
      AssignedAccessTypeFromController = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetAssignedAccessTypeFromController(
                                           v9,
                                           (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v16);
      v13 = AssignedAccessTypeFromController;
      if ( AssignedAccessTypeFromController < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x73,
          (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
          (const char *)(unsigned int)AssignedAccessTypeFromController);
        return v13;
      }
      v7 = v16;
    }
    AcquireSRWLockExclusive(v2);
    LODWORD(this[5].Ptr) = v7;
    *(_DWORD *)a2 = v7;
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
  }
  else
  {
    *(_DWORD *)a2 = Ptr;
    if ( v2 )
      ReleaseSRWLockShared(v2);
  }
  return 0LL;
}

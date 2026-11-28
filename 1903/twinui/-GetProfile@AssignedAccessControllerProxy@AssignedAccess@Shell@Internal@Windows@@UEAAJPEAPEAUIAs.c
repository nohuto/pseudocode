/*
 * XREFs of ?GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x180148780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x1801487F8 (-GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@A.c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfile(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        Windows::Internal::AssignedAccess::IAssignedAccessProfile **profile)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rcx
  HRESULT ProfileFromController; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::AssignedAccess::AssignedAccessType currentType; // [rsp+30h] [rbp+8h] BYREF

  *profile = 0LL;
  ProfileFromController = (*(__int64 (__fastcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, Windows::Internal::AssignedAccess::AssignedAccessType *))&this->gap30[8])(
                            this,
                            &currentType);
  if ( ProfileFromController < 0 )
  {
    v5 = 131;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      ProfileFromController);
    return (unsigned int)ProfileFromController;
  }
  if ( currentType )
  {
    ProfileFromController = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfileFromController(
                              v3,
                              profile);
    if ( ProfileFromController < 0 )
    {
      v5 = 134;
      goto LABEL_3;
    }
  }
  return 0LL;
}

/*
 * XREFs of ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x1800D1478
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x1800D10F0 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 *     ?GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x1800D15C0 (-GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_1c981471416436f4cc6ab43df5c1b29a_::operator() @ 0x1800D0DBC (_lambda_1c981471416436f4cc6ab43df5c1b29a_--operator().c)
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x1800D14E8 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        bool *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rcx
  bool v4; // al
  int DoesTargetProfileExist; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v9; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy **v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = this;
  LOBYTE(v9) = 0;
  v10 = &v9;
  v4 = (int)lambda_1c981471416436f4cc6ab43df5c1b29a_::operator()((_BYTE **)&v10) >= 0 && (_BYTE)v9;
  *a2 = v4;
  if ( v4 )
    return 0LL;
  DoesTargetProfileExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
                             v3,
                             a2);
  v6 = DoesTargetProfileExist;
  if ( DoesTargetProfileExist >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    182LL,
    (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)DoesTargetProfileExist);
  return v6;
}

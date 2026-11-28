/*
 * XREFs of ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18005492C
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x1800548F8 (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     GetAssignedAccessTypeForUser_0 @ 0x180054B98 (GetAssignedAccessTypeForUser_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetSidStringFromToken @ 0x180056888 (GetSidStringFromToken.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        bool *exist)
{
  HANDLE CurrentProcess; // rax
  HRESULT SidStringFromToken; // eax
  HRESULT LastError; // ebx
  unsigned int v7; // edx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > sid; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *aaType; // [rsp+50h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > processToken; // [rsp+60h] [rbp+20h] BYREF

  aaType = this;
  processToken.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &processToken,
    0LL);
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &processToken.m_ptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0xE8u,
                  "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp");
    goto LABEL_8;
  }
  if ( processToken.m_ptr )
  {
    memset(&sid, 0, sizeof(sid));
    SidStringFromToken = GetSidStringFromToken(processToken.m_ptr, &sid);
    LastError = SidStringFromToken;
    if ( SidStringFromToken < 0 )
    {
      v7 = 205;
    }
    else
    {
      SidStringFromToken = GetAssignedAccessTypeForUser_0(
                             sid._pszStringData,
                             0,
                             (Windows::Internal::AssignedAccess::AssignedAccessType *)&aaType);
      LastError = SidStringFromToken;
      if ( SidStringFromToken >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sid);
        LastError = 0;
        goto LABEL_6;
      }
      v7 = 206;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      SidStringFromToken);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&sid);
LABEL_6:
    if ( LastError >= 0 )
    {
      *exist = (unsigned int)((_DWORD)aaType - 1) <= 1;
      LastError = 0;
      goto LABEL_8;
    }
    goto LABEL_13;
  }
  LastError = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xCBu,
    "onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    -2147467261);
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xE9u,
    "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    LastError);
LABEL_8:
  if ( (unsigned __int64)processToken.m_ptr - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(processToken.m_ptr);
  return (unsigned int)LastError;
}

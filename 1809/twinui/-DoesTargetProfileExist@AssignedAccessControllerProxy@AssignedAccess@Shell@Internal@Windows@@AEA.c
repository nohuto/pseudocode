/*
 * XREFs of ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x180021E4C
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x180021E18 (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     GetSidStringFromToken @ 0x180021FBC (GetSidStringFromToken.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetAssignedAccessTypeForUser_0 @ 0x180049820 (GetAssignedAccessTypeForUser_0.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B85C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        bool *a2)
{
  HANDLE CurrentProcess; // rax
  const char *v4; // r9
  int SidStringFromToken; // eax
  int LastError; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-20h]
  LPWSTR StringSid[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v12; // [rsp+50h] [rbp+10h]
  HANDLE TokenHandle; // [rsp+60h] [rbp+20h] BYREF

  v12 = (int)this;
  v9 = -2;
  TokenHandle = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE8,
                  (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
                  v4);
    goto LABEL_8;
  }
  if ( TokenHandle )
  {
    memset(StringSid, 0, sizeof(StringSid));
    SidStringFromToken = GetSidStringFromToken(TokenHandle, StringSid);
    LastError = SidStringFromToken;
    if ( SidStringFromToken < 0 )
    {
      v8 = 204LL;
    }
    else
    {
      SidStringFromToken = GetAssignedAccessTypeForUser_0((unsigned __int16 *)StringSid[0]);
      LastError = SidStringFromToken;
      if ( SidStringFromToken >= 0 )
      {
        LastError = 0;
        goto LABEL_6;
      }
      v8 = 205LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SidStringFromToken,
      -2);
LABEL_6:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(StringSid);
    if ( LastError >= 0 )
    {
      *a2 = (unsigned int)(v12 - 1) <= 1;
      LastError = 0;
      goto LABEL_8;
    }
    goto LABEL_13;
  }
  LastError = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCA,
    (unsigned int)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)0x80004003LL,
    -2);
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE9,
    (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)LastError,
    v9);
LABEL_8:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return (unsigned int)LastError;
}

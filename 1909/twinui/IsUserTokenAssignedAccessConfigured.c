/*
 * XREFs of IsUserTokenAssignedAccessConfigured @ 0x1800CC120
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001B11C (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetAssignedAccessTypeForUser @ 0x18003D3B0 (GetAssignedAccessTypeForUser.c)
 *     GetSidStringFromToken @ 0x18004A9E8 (GetSidStringFromToken.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800846D8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall IsUserTokenAssignedAccessConfigured(void *a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int SidStringFromToken; // eax
  __int64 v5; // rdx
  LPWSTR StringSid[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  if ( a1 )
  {
    memset(StringSid, 0, 24);
    SidStringFromToken = GetSidStringFromToken(a1, StringSid);
    v3 = SidStringFromToken;
    if ( SidStringFromToken >= 0 )
    {
      SidStringFromToken = GetAssignedAccessTypeForUser(
                             (unsigned __int16 *)StringSid[0],
                             0,
                             (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v9);
      v3 = SidStringFromToken;
      if ( SidStringFromToken >= 0 )
      {
        v3 = 0;
        *a2 = (unsigned int)(v9 - 1) <= 2;
        goto LABEL_9;
      }
      v5 = 195LL;
    }
    else
    {
      v5 = 193LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SidStringFromToken);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
    return v3;
  }
  v3 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBF,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)0x80004003LL);
  return v3;
}

/*
 * XREFs of GetUserAssignedAccessTypeByToken @ 0x18039B6A0
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x1800D14E8 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800968A4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetAssignedAccessTypeForUser_0 @ 0x18039B4AC (GetAssignedAccessTypeForUser_0.c)
 *     GetSidStringFromToken @ 0x18039B584 (GetSidStringFromToken.c)
 */

__int64 __fastcall GetUserAssignedAccessTypeByToken(
        void *a1,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  unsigned int v3; // ebx
  int SidStringFromToken; // eax
  __int64 v5; // rdx
  LPWSTR StringSid[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 )
  {
    memset(StringSid, 0, 24);
    SidStringFromToken = GetSidStringFromToken(a1, StringSid);
    v3 = SidStringFromToken;
    if ( SidStringFromToken >= 0 )
    {
      SidStringFromToken = GetAssignedAccessTypeForUser_0(
                             (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)StringSid[0],
                             0,
                             a2);
      v3 = SidStringFromToken;
      if ( SidStringFromToken >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v5 = 199LL;
    }
    else
    {
      v5 = 198LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SidStringFromToken);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
    return v3;
  }
  v3 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    196LL,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)0x80004003LL);
  return v3;
}

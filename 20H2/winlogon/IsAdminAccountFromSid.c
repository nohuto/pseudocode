/*
 * XREFs of IsAdminAccountFromSid @ 0x14008A214
 * Callers:
 *     GetConnectedAccountUserInfo @ 0x14008965C (GetConnectedAccountUserInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     IsLocalAdminAccount @ 0x14008A330 (IsLocalAdminAccount.c)
 */

__int64 __fastcall IsAdminAccountFromSid(PSID Sid)
{
  unsigned int v2; // edi
  DWORD LastError; // eax
  DWORD cchReferencedDomainName; // [rsp+40h] [rbp-448h] BYREF
  DWORD cchName; // [rsp+44h] [rbp-444h] BYREF
  _SID_NAME_USE peUse; // [rsp+48h] [rbp-440h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+260h] [rbp-228h] BYREF

  v2 = 0;
  memset_0(Name, 0, 0x208uLL);
  memset_0(ReferencedDomainName, 0, 0x208uLL);
  cchName = 260;
  cchReferencedDomainName = 260;
  if ( LookupAccountSidW(0LL, Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
  {
    return (unsigned int)IsLocalAdminAccount(Name);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
      LastError);
  }
  return v2;
}

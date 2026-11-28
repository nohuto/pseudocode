/*
 * XREFs of sub_1400706C4 @ 0x1400706C4
 * Callers:
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 */

DWORD sub_1400706C4()
{
  DWORD result; // eax
  DWORD cbSid; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+34h] [rbp-CCh] BYREF
  DWORD cchName; // [rsp+38h] [rbp-C8h] BYREF
  _SID_NAME_USE peUse; // [rsp+3Ch] [rbp-C4h] BYREF
  BYTE buf[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v6; // [rsp+48h] [rbp-B8h]
  WCHAR ReferencedDomainName[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pSid[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v9[80]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v10[80]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR Name[256]; // [rsp+160h] [rbp+60h] BYREF

  cchName = 256;
  cchReferencedDomainName = 15;
  if ( sub_140035200() )
    return 0;
  cbSid = 68;
  if ( !CreateWellKnownSid(WinBuiltinUsersSid, 0LL, pSid, &cbSid) )
    return GetLastError();
  if ( !LookupAccountSidLocalW(pSid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    return GetLastError();
  cbSid = 68;
  if ( !CreateWellKnownSid(WinInteractiveSid, 0LL, v9, &cbSid) )
    return GetLastError();
  cbSid = 68;
  *(_QWORD *)buf = v9;
  if ( !CreateWellKnownSid(WinAuthenticatedUserSid, 0LL, v10, &cbSid) )
    return GetLastError();
  v6 = v10;
  result = NetLocalGroupAddMembers(0LL, Name, 0, buf, 2u);
  if ( result == 1378 )
    return 0;
  return result;
}

/*
 * XREFs of sub_1804C3168 @ 0x1804C3168
 * Callers:
 *     sub_1804C674C @ 0x1804C674C (sub_1804C674C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804C9D88 @ 0x1804C9D88 (sub_1804C9D88.c)
 */

signed int __fastcall sub_1804C3168(HANDLE *a1, void *a2, ACCESS_MASK a3, DWORD *a4)
{
  signed int result; // eax
  HANDLE v9; // rdx
  ACCESS_MASK AccessMask; // [rsp+40h] [rbp-30h] BYREF
  DWORD PrivilegeSetLength; // [rsp+44h] [rbp-2Ch] BYREF
  DWORD GrantedAccess; // [rsp+48h] [rbp-28h] BYREF
  BOOL AccessStatus; // [rsp+4Ch] [rbp-24h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+50h] [rbp-20h] BYREF

  result = sub_1804C9D88(a1);
  if ( result >= 0 )
  {
    AccessMask = a3;
    RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)&stru_180649080);
    v9 = *a1;
    PrivilegeSetLength = 20;
    memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
    if ( AccessCheck(
           a2,
           v9,
           AccessMask,
           (PGENERIC_MAPPING)&stru_180649080,
           &PrivilegeSet,
           &PrivilegeSetLength,
           &GrantedAccess,
           &AccessStatus) )
    {
      *a4 = GrantedAccess;
      return !AccessStatus;
    }
    else
    {
      return sub_180036360();
    }
  }
  return result;
}

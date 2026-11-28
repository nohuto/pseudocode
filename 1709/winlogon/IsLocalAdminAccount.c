/*
 * XREFs of IsLocalAdminAccount @ 0x14006AA34
 * Callers:
 *     IsAdminAccountFromSid @ 0x14006A92C (IsAdminAccountFromSid.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsLocalAdminAccount(LPCWSTR username)
{
  BOOL v1; // ebx
  LPBYTE bufptr; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  bufptr = 0LL;
  if ( !NetUserGetInfo(0LL, username, 1u, &bufptr) )
  {
    if ( (bufptr[20] & 2) != 0 )
      v1 = (bufptr[40] & 2) == 0;
    NetApiBufferFree(bufptr);
  }
  return v1;
}

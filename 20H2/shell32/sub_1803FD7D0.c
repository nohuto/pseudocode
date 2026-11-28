/*
 * XREFs of sub_1803FD7D0 @ 0x1803FD7D0
 * Callers:
 *     sub_1803FD0B8 @ 0x1803FD0B8 (sub_1803FD0B8.c)
 *     sub_1803FD8C4 @ 0x1803FD8C4 (sub_1803FD8C4.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_1803FD7D0(__int64 a1, const WCHAR *a2, HKEY *phkResult)
{
  LSTATUS result; // eax

  *phkResult = 0LL;
  if ( a2 )
    result = RegOpenKeyExW(HKEY_USERS, a2, 0, 0x20019u, phkResult);
  else
    result = RegOpenCurrentUser(0x20019u, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

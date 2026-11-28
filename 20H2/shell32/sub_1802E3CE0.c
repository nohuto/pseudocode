/*
 * XREFs of sub_1802E3CE0 @ 0x1802E3CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_1802E3CE0(__int64 a1, BOOL *a2)
{
  signed int result; // eax
  BOOL pbActive; // [rsp+20h] [rbp-18h] BYREF

  pbActive = 0;
  result = OfflineFilesQueryStatus(&pbActive, 0LL);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  *a2 = pbActive;
  return result;
}

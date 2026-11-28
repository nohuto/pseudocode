/*
 * XREFs of sub_1803768E0 @ 0x1803768E0
 * Callers:
 *     sub_18036AD30 @ 0x18036AD30 (sub_18036AD30.c)
 *     sub_180441F58 @ 0x180441F58 (sub_180441F58.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_1803768E0(__int64 a1)
{
  bool v1; // bl
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( (unsigned int)EfsClientGetKeyInfo(a1, 2LL, &v3) )
    v1 = 0;
  else
    v1 = (unsigned int)(**(_DWORD **)(v3 + 8) - 5) > 1;
  if ( v3 )
    EfsClientFreeKeyInfo(v3);
  return v1;
}

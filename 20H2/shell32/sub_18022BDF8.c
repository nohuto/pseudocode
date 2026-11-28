/*
 * XREFs of sub_18022BDF8 @ 0x18022BDF8
 * Callers:
 *     sub_180023288 @ 0x180023288 (sub_180023288.c)
 * Callees:
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18022BDF8(UINT uIconFlags)
{
  unsigned int v2; // ebx
  _DWORD v4[136]; // [rsp+20h] [rbp-238h] BYREF

  v2 = -1;
  memset(&v4[1], 0, 0x21CuLL);
  v4[0] = 544;
  if ( (int)sub_180036C10(2u, (__int64)v4) >= 0 )
    return (unsigned int)Shell_GetCachedImageIndexW((LPCWSTR)&v4[6], v4[5], uIconFlags);
  return v2;
}

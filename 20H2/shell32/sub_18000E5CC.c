/*
 * XREFs of sub_18000E5CC @ 0x18000E5CC
 * Callers:
 *     sub_18000E4D0 @ 0x18000E4D0 (sub_18000E4D0.c)
 *     sub_18045684C @ 0x18045684C (sub_18045684C.c)
 * Callees:
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

HRESULT __fastcall sub_18000E5CC(int a1, int a2, int a3, CLSID *a4)
{
  HRESULT result; // eax
  OLECHAR sz[40]; // [rsp+30h] [rbp-88h] BYREF

  memset(sz, 0, 0x4EuLL);
  result = sub_1800B0A1C(a1, a2, a3, 2, (__int64)sz, 39);
  if ( result >= 0 )
    return CLSIDFromString(sz, a4);
  return result;
}

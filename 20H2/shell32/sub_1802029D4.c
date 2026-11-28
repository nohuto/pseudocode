/*
 * XREFs of sub_1802029D4 @ 0x1802029D4
 * Callers:
 *     sub_180201CE0 @ 0x180201CE0 (sub_180201CE0.c)
 *     sub_18023737C @ 0x18023737C (sub_18023737C.c)
 *     sub_180439D78 @ 0x180439D78 (sub_180439D78.c)
 *     sub_18047D9A0 @ 0x18047D9A0 (sub_18047D9A0.c)
 * Callees:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802029D4(const WCHAR *a1, const WCHAR *a2, IID *a3, LPVOID *a4)
{
  unsigned int v6; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-258h] BYREF
  IID ObjectCLSID; // [rsp+48h] [rbp-250h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  pcbData = 520;
  if ( !SHRegGetUSValueW(a1, a2, 0LL, pvData, &pcbData, 0, 0LL, 0) && (unsigned int)SHCORE_200(pvData, &ObjectCLSID) )
    return (unsigned int)sub_180059254(&ObjectCLSID, 0LL, 1u, 1, 2, a3, a4);
  return v6;
}

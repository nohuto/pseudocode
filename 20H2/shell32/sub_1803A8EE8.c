/*
 * XREFs of sub_1803A8EE8 @ 0x1803A8EE8
 * Callers:
 *     sub_1803A7ED0 @ 0x1803A7ED0 (sub_1803A7ED0.c)
 *     sub_1803A8F90 @ 0x1803A8F90 (sub_1803A8F90.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803A8EE8(void *a1, const WCHAR *a2, WCHAR *a3, UINT a4)
{
  unsigned int v6; // ebx
  DWORD pcbData[4]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-248h] BYREF

  pcbData[0] = 520;
  *a3 = 0;
  v6 = -2147467259;
  if ( !SHRegQueryUSValueW(a1, a2, 0LL, pvData, pcbData, 0, 0LL, 0) )
    return (unsigned int)SHLoadIndirectString(pvData, a3, a4, 0LL);
  return v6;
}

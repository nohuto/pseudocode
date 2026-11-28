/*
 * XREFs of sub_1803530EC @ 0x1803530EC
 * Callers:
 *     SHELL32_TryVirtualDiscImageDriveEject @ 0x1802AA1B0 (SHELL32_TryVirtualDiscImageDriveEject.c)
 *     sub_180350750 @ 0x180350750 (sub_180350750.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039DDEC @ 0x18039DDEC (sub_18039DDEC.c)
 *     sub_18039E03C @ 0x18039E03C (sub_18039E03C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803530EC(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v5; // ebx
  char v6; // cl
  _BYTE v8[8]; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h]

  *a3 = 0;
  pv = 0LL;
  v5 = sub_18039E03C(a1, v8);
  if ( v5 >= 0 )
  {
    v6 = v8[0];
    *a3 = v8[0];
    if ( v6 )
      v5 = sub_18039DDEC(pv, a2);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}

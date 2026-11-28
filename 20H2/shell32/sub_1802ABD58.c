/*
 * XREFs of sub_1802ABD58 @ 0x1802ABD58
 * Callers:
 *     sub_1802ABEC0 @ 0x1802ABEC0 (sub_1802ABEC0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18008B370 @ 0x18008B370 (sub_18008B370.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall sub_1802ABD58(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  _DWORD v8[40]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszSource[64]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszOutBuf[512]; // [rsp+160h] [rbp+60h] BYREF
  char v12[2048]; // [rsp+560h] [rbp+460h] BYREF

  v8[0] = 160;
  memset(&v8[1], 0, 0x9CuLL);
  ulCookie[0] = 0LL;
  sub_18008B370(ulCookie);
  *(_QWORD *)&v8[3] = hInstance;
  *(_QWORD *)&v8[1] = a1;
  v8[5] = 9;
  v8[6] = 32;
  *(_QWORD *)&v8[7] = 4219LL;
  sub_180056860((char *)pszSource, 64LL, (const char *)L"@shell32.dll,-%d", 9738LL);
  if ( !SHLoadIndirectString(pszSource, pszOutBuf, 0x200u, 0LL) )
  {
    sub_180056860(v12, 1024LL, (const char *)pszOutBuf, a2, a3);
    *(_QWORD *)&v8[13] = v12;
  }
  *(_QWORD *)&v8[9] = 65534LL;
  *(_QWORD *)&v8[35] = sub_1802AC9D0;
  *(_QWORD *)&v8[11] = 9739LL;
  v8[18] = 8;
  *(_QWORD *)&v8[37] = a3;
  v6 = sub_18055B45C(v8, 0LL, 0LL, 0LL);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return v6;
}

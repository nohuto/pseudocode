/*
 * XREFs of sub_1801C97FC @ 0x1801C97FC
 * Callers:
 *     sub_1801D72D4 @ 0x1801D72D4 (sub_1801D72D4.c)
 *     sub_1802239DC @ 0x1802239DC (sub_1802239DC.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     sub_180352EB0 @ 0x180352EB0 (sub_180352EB0.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 *     sub_18039DDEC @ 0x18039DDEC (sub_18039DDEC.c)
 *     sub_18039F160 @ 0x18039F160 (sub_18039F160.c)
 *     sub_18048E964 @ 0x18048E964 (sub_18048E964.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1801C97FC(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  HRESULT result; // eax
  _BYTE pBindOptions[20]; // [rsp+20h] [rbp-328h] BYREF
  int v9; // [rsp+34h] [rbp-314h]
  __int128 v10; // [rsp+38h] [rbp-310h]
  __int64 v11; // [rsp+48h] [rbp-300h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-2F8h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-288h] BYREF

  *a4 = 0LL;
  if ( !StringFromGUID2(a2, sz, 50) )
    return -2147024882;
  result = sub_180056860((char *)pszName, 300LL, (const char *)L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    *(_DWORD *)pBindOptions = 48;
    v11 = a1;
    v9 = 4;
    *(_OWORD *)&pBindOptions[4] = 0LL;
    v10 = 0LL;
    return CoGetObject(pszName, (BIND_OPTS *)pBindOptions, a3, a4);
  }
  return result;
}

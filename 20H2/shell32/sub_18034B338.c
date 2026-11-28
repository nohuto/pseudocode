/*
 * XREFs of sub_18034B338 @ 0x18034B338
 * Callers:
 *     sub_18034C09C @ 0x18034C09C (sub_18034C09C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180346624 @ 0x180346624 (sub_180346624.c)
 *     sub_1803469B0 @ 0x1803469B0 (sub_1803469B0.c)
 *     sub_180348F30 @ 0x180348F30 (sub_180348F30.c)
 *     sub_18034A950 @ 0x18034A950 (sub_18034A950.c)
 *     sub_18034B050 @ 0x18034B050 (sub_18034B050.c)
 */

__int64 __fastcall sub_18034B338(__int64 a1, __int64 a2, const FILETIME *a3)
{
  int v6; // edi
  LPVOID v7; // rax
  FILETIME *v8; // rbx
  FILETIME FileTime1; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147024882;
  v7 = sub_180040F50(0xE0uLL);
  FileTime1 = (FILETIME)v7;
  if ( v7 )
    v8 = (FILETIME *)sub_180346624((__int64)v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = sub_180348F30((__int64)v8, (const WCHAR *)(a1 + 20), *(_DWORD *)(a1 + 16));
    if ( v6 >= 0 )
    {
      v6 = sub_18034B050((__int64)v8, (const WCHAR *)(a1 + 20));
      if ( v6 >= 0 )
      {
        FileTime1 = v8[20];
        v6 = 0;
        if ( CompareFileTime(&FileTime1, a3) >= 0 )
          sub_1803469B0(a2, (__int64)v8);
      }
    }
    sub_18034A950(v8);
  }
  return (unsigned int)v6;
}

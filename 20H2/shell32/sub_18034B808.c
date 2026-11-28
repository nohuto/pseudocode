/*
 * XREFs of sub_18034B808 @ 0x18034B808
 * Callers:
 *     sub_18034C09C @ 0x18034C09C (sub_18034C09C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180346624 @ 0x180346624 (sub_180346624.c)
 *     sub_1803469B0 @ 0x1803469B0 (sub_1803469B0.c)
 *     sub_180347820 @ 0x180347820 (sub_180347820.c)
 *     sub_180349490 @ 0x180349490 (sub_180349490.c)
 *     sub_18034A368 @ 0x18034A368 (sub_18034A368.c)
 *     sub_18034A950 @ 0x18034A950 (sub_18034A950.c)
 *     sub_18034B050 @ 0x18034B050 (sub_18034B050.c)
 */

__int64 __fastcall sub_18034B808(__int64 a1, __int64 a2, char a3, const FILETIME *a4)
{
  int v8; // edi
  void *v9; // rax
  FILETIME *v10; // rbx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-40h] BYREF

  v8 = -2147024809;
  if ( (a3 & 6) != 0 )
  {
    v9 = sub_180040F50(0xE0uLL);
    pv = v9;
    v10 = v9 ? (FILETIME *)sub_180346624((__int64)v9) : 0LL;
    if ( v10 )
    {
      v8 = sub_180349490((__int64)v10, a3);
      if ( v8 >= 0 )
      {
        v8 = sub_180347820((__int64)v10, (char **)&pv);
        if ( v8 >= 0 )
        {
          v8 = sub_18034A368(a2, (__int64)pv, (int *)&FileTime1);
          if ( !FileTime1.dwLowDateTime )
          {
            v8 = sub_18034B050((__int64)v10, (const WCHAR *)(a1 + 20));
            if ( v8 >= 0 )
            {
              FileTime1 = v10[20];
              v8 = 0;
              if ( CompareFileTime(&FileTime1, a4) >= 0 )
                sub_1803469B0(a2, (__int64)v10);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      sub_18034A950(v10);
    }
  }
  return (unsigned int)v8;
}

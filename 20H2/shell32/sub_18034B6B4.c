/*
 * XREFs of sub_18034B6B4 @ 0x18034B6B4
 * Callers:
 *     sub_180347EE0 @ 0x180347EE0 (sub_180347EE0.c)
 *     sub_18034B57C @ 0x18034B57C (sub_18034B57C.c)
 *     sub_18034C09C @ 0x18034C09C (sub_18034C09C.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180346624 @ 0x180346624 (sub_180346624.c)
 *     sub_1803469B0 @ 0x1803469B0 (sub_1803469B0.c)
 *     sub_1803484E0 @ 0x1803484E0 (sub_1803484E0.c)
 *     sub_1803493E0 @ 0x1803493E0 (sub_1803493E0.c)
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_18034A950 @ 0x18034A950 (sub_18034A950.c)
 *     sub_18034B050 @ 0x18034B050 (sub_18034B050.c)
 *     sub_18034B0F0 @ 0x18034B0F0 (sub_18034B0F0.c)
 */

__int64 __fastcall sub_18034B6B4(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        int a5,
        FILETIME *lpFileTime2,
        const WCHAR *a7)
{
  int v11; // edi
  LPVOID v12; // rax
  FILETIME *v13; // rbx
  int v15; // [rsp+20h] [rbp-68h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-60h] BYREF

  v11 = -2147024882;
  v12 = sub_180040F50(0xE0uLL);
  FileTime1 = (FILETIME)v12;
  if ( v12 )
    v13 = (FILETIME *)sub_180346624((__int64)v12);
  else
    v13 = 0LL;
  if ( v13 )
  {
    if ( a5 )
    {
      v11 = sub_180349910((__int64)v13, a2);
    }
    else
    {
      v11 = sub_1803493E0((__int64)v13, (__int64)a2, (int)a3, a4);
      if ( v11 >= 0 && v13[25].dwHighDateTime )
        ++*(_DWORD *)(a1 + 28);
    }
    if ( !v11 )
    {
      v11 = sub_18034B050((__int64)v13, a3);
      if ( v11 >= 0 )
      {
        v11 = sub_18034B0F0((__int64)v13, a7);
        if ( v11 >= 0 )
        {
          FileTime1 = v13[20];
          v11 = 0;
          if ( CompareFileTime(&FileTime1, lpFileTime2) >= 0 )
          {
            if ( v13[25].dwLowDateTime && (int)sub_1803484E0(a1, (__int64)a2, &v15) < 0 )
              ++*(_DWORD *)(a1 + 24);
            v11 = sub_1803469B0(a1, (__int64)v13);
          }
        }
      }
    }
    sub_18034A950(v13);
  }
  return (unsigned int)v11;
}

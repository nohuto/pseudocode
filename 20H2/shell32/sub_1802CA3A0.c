/*
 * XREFs of sub_1802CA3A0 @ 0x1802CA3A0
 * Callers:
 *     StgMakeUniqueName @ 0x1802CA4A0 (StgMakeUniqueName.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802A8600 @ 0x1802A8600 (sub_1802A8600.c)
 *     sub_1802CA1DC @ 0x1802CA1DC (sub_1802CA1DC.c)
 */

__int64 __fastcall sub_1802CA3A0(__int64 a1, const WCHAR *a2, __int64 a3, unsigned int a4, _QWORD *a5, _QWORD *a6)
{
  int v9; // ebx
  int i; // edi
  WCHAR String[264]; // [rsp+30h] [rbp-458h] BYREF
  char v13[528]; // [rsp+240h] [rbp-248h] BYREF

  v9 = -2147024809;
  if ( a2 )
  {
    if ( lstrlenW(a2) < 254 )
    {
      v9 = sub_1802CA1DC(a2, String);
      if ( v9 >= 0 )
      {
        v9 = -2147286960;
        for ( i = 2; i < 1000; ++i )
        {
          if ( v9 != -2147286960 )
            break;
          v9 = sub_180056860(v13, 260LL, (const char *)String, (unsigned int)i);
          if ( v9 >= 0 )
            v9 = sub_1802A8600(a1, (__int64)v13, a4, a5, a6);
        }
      }
    }
  }
  return (unsigned int)v9;
}

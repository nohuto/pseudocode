/*
 * XREFs of sub_1801EEAE0 @ 0x1801EEAE0
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C078 @ 0x18006C078 (sub_18006C078.c)
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_180087D10 @ 0x180087D10 (sub_180087D10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801FD26C @ 0x1801FD26C (sub_1801FD26C.c)
 *     sub_180200E04 @ 0x180200E04 (sub_180200E04.c)
 */

__int64 __fastcall sub_1801EEAE0(__int64 a1, __int16 a2)
{
  IUnknown *v2; // rbp
  int v5; // ecx
  int v6; // edx
  int v7; // r8d
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  v2 = (IUnknown *)(a1 - 328);
  if ( (unsigned int)sub_1801FD26C(a1 - 328) )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    pvarg.vt = 11;
    if ( a2 <= 0 )
      pvarg.iVal = 0;
    else
      pvarg.iVal = -1;
    sub_1800760F0((__int64)v2, 213, (__int64)&pvarg);
    VariantClear(&pvarg);
  }
  else
  {
    v5 = sub_18006C078(*(_QWORD *)(a1 + 976));
    if ( a2 <= 0 )
    {
      v6 = 9;
      v7 = 10;
    }
    else
    {
      v6 = 10;
      v7 = 9;
    }
    MulDiv(v5, v6, v7);
    sub_180087D10(a1 - 8, 7);
    sub_18006BF40(*(_QWORD *)(a1 + 976));
    sub_180200E04(v2);
  }
  return 0LL;
}

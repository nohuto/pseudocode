/*
 * XREFs of sub_18021D1F0 @ 0x18021D1F0
 * Callers:
 *     sub_180231BF8 @ 0x180231BF8 (sub_180231BF8.c)
 *     sub_1804C10B8 @ 0x1804C10B8 (sub_1804C10B8.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802140DC @ 0x1802140DC (sub_1802140DC.c)
 */

__int64 __fastcall sub_18021D1F0(IUnknown *a1, __int64 *a2, unsigned int a3, __int64 a4, int a5, IUnknown *a6, int a7)
{
  int v8; // edi
  int v9; // esi
  int v11; // [rsp+30h] [rbp-28h] BYREF

  v8 = sub_1802140DC(a1, (__int64)a2, a3, a4, (__int64)&a5, a6);
  if ( v8 >= 0 )
  {
    v9 = sub_180003718((__int64)a2, (unsigned __int16)word_1806D54CE, 0);
    if ( (unsigned int)sub_180003718((__int64)a2, (unsigned __int16)word_1806D54E0, 0) == 2 || a5 == 2 && v9 == 2 )
    {
      v11 = a5;
      sub_180005070(a2, word_1806D54D0, &v11, 4u);
      if ( a7 )
        OleSetClipboard(0LL);
    }
  }
  return (unsigned int)v8;
}

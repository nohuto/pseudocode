/*
 * XREFs of sub_1801D4B68 @ 0x1801D4B68
 * Callers:
 *     sub_1801D58A0 @ 0x1801D58A0 (sub_1801D58A0.c)
 *     sub_1801D7380 @ 0x1801D7380 (sub_1801D7380.c)
 *     sub_1801D7618 @ 0x1801D7618 (sub_1801D7618.c)
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 *     sub_1801D8DA0 @ 0x1801D8DA0 (sub_1801D8DA0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CBC7C @ 0x1801CBC7C (sub_1801CBC7C.c)
 *     sub_1801D4C70 @ 0x1801D4C70 (sub_1801D4C70.c)
 */

__int64 __fastcall sub_1801D4B68(__int64 a1, unsigned int a2, int a3)
{
  int v3; // edi
  _WORD v6[264]; // [rsp+20h] [rbp-428h] BYREF
  WCHAR Buffer[256]; // [rsp+230h] [rbp-218h] BYREF

  v3 = 0;
  if ( a3 || a2 != dword_1806DA7B0 )
  {
    v3 = sub_180055790(v6, 260LL, a1 + 132);
    if ( v3 >= 0 )
    {
      sub_1801CBC7C((__int64)v6);
      if ( (unsigned int)sub_1801D4C70(v6, a2) )
      {
        if ( qword_1806D9EF0 && dword_1806DA7B0 != a2 )
        {
          if ( a2 )
          {
            LoadStringW(hInstance, 0x3124u, Buffer, 256);
            ShutdownBlockReasonCreate(qword_1806D9EF0, Buffer);
          }
          else
          {
            ShutdownBlockReasonDestroy(qword_1806D9EF0);
          }
        }
        dword_1806DA7B0 = a2;
        return 0;
      }
    }
  }
  return (unsigned int)v3;
}

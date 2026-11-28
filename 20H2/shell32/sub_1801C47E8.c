/*
 * XREFs of sub_1801C47E8 @ 0x1801C47E8
 * Callers:
 *     sub_180060960 @ 0x180060960 (sub_180060960.c)
 * Callees:
 *     sub_180060394 @ 0x180060394 (sub_180060394.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C4998 @ 0x1801C4998 (sub_1801C4998.c)
 *     sub_1801C4B44 @ 0x1801C4B44 (sub_1801C4B44.c)
 */

__int64 __fastcall sub_1801C47E8(unsigned int a1, unsigned __int16 a2, __int64 a3)
{
  unsigned int v5; // edi
  unsigned int v6; // ebx
  _BYTE v8[96]; // [rsp+30h] [rbp-158h] BYREF
  char v9[208]; // [rsp+90h] [rbp-F8h] BYREF

  v5 = a3;
  v6 = sub_180060394((__int64)v8, 0, a3, v9);
  if ( !v6 )
  {
    v6 = sub_1801C4998(v8, a1, a2, v5);
    sub_1801C4B44(v8);
  }
  return v6;
}

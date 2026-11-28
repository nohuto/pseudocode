/*
 * XREFs of sub_1801C4734 @ 0x1801C4734
 * Callers:
 *     sub_1801C4628 @ 0x1801C4628 (sub_1801C4628.c)
 * Callees:
 *     sub_1800602FC @ 0x1800602FC (sub_1800602FC.c)
 *     sub_180060394 @ 0x180060394 (sub_180060394.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C48B8 @ 0x1801C48B8 (sub_1801C48B8.c)
 *     sub_1801C4B44 @ 0x1801C4B44 (sub_1801C4B44.c)
 */

__int64 __fastcall sub_1801C4734(int a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  int v7; // ebp
  unsigned int v8; // edi
  _BYTE v10[96]; // [rsp+30h] [rbp-158h] BYREF
  char v11[208]; // [rsp+90h] [rbp-F8h] BYREF

  v7 = a3;
  v8 = 0;
  if ( !(unsigned int)sub_180060394((__int64)v10, a1, a3, v11) )
  {
    v8 = sub_1800602FC((__int64)v10, a2, v7, a4);
    if ( a5 )
      *a5 |= sub_1801C48B8(v10);
    sub_1801C4B44(v10);
  }
  return v8;
}

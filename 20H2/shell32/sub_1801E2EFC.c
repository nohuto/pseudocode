/*
 * XREFs of sub_1801E2EFC @ 0x1801E2EFC
 * Callers:
 *     sub_1801272D4 @ 0x1801272D4 (sub_1801272D4.c)
 *     sub_180129CD0 @ 0x180129CD0 (sub_180129CD0.c)
 *     sub_18012C8DC @ 0x18012C8DC (sub_18012C8DC.c)
 *     sub_1801E28E8 @ 0x1801E28E8 (sub_1801E28E8.c)
 *     sub_18025B40C @ 0x18025B40C (sub_18025B40C.c)
 * Callees:
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1801E2EFC(__int64 a1, unsigned __int8 *a2, const GUID *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v12 = 0;
  v11 = 8;
  v7[4] = a5;
  v9 = 0;
  v8 = 1;
  return sub_1800830C0(a1, a2, a3, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}

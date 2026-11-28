/*
 * XREFs of sub_140072DA0 @ 0x140072DA0
 * Callers:
 *     sub_140009D20 @ 0x140009D20 (sub_140009D20.c)
 *     sub_14002F4C0 @ 0x14002F4C0 (sub_14002F4C0.c)
 *     sub_14005AC5C @ 0x14005AC5C (sub_14005AC5C.c)
 *     sub_140064310 @ 0x140064310 (sub_140064310.c)
 * Callees:
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_1400375EC @ 0x1400375EC (sub_1400375EC.c)
 *     sub_1400376FC @ 0x1400376FC (sub_1400376FC.c)
 *     sub_1400377F4 @ 0x1400377F4 (sub_1400377F4.c)
 *     sub_140072EC8 @ 0x140072EC8 (sub_140072EC8.c)
 *     sub_140072FA0 @ 0x140072FA0 (sub_140072FA0.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 */

bool __fastcall sub_140072DA0(char a1, __int64 a2)
{
  void *v4; // rax
  bool v5; // bl
  __int64 v6; // rdx
  int v8; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D8h]
  __int64 v10; // [rsp+38h] [rbp-D0h]
  _QWORD v11[5]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v12[40]; // [rsp+68h] [rbp-A0h] BYREF

  sub_1400375EC((__int64)v12, (__int64)"ShouldLogoffOtherUsers");
  v12[0] = off_1400855E8;
  sub_140072EC8(v12);
  v9 = 0LL;
  v10 = 0LL;
  memset(v11, 0, 32);
  sub_140012EF4(a1 != 0 ? 120000 : 30000, (__int64)&v11[1]);
  v4 = sub_14001A220(0x809u, a2);
  sub_1400736E4(&pPassword, v4, 4LL, &v8);
  sub_140012DCC();
  v5 = v8 == 6;
  LOBYTE(v6) = v8 == 6;
  sub_140072FA0(v12, v6);
  v12[0] = off_1400855E8;
  sub_1400377F4((__int64)v12);
  sub_1400376FC((__int64)v12);
  return v5;
}

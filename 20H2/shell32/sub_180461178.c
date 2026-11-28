/*
 * XREFs of sub_180461178 @ 0x180461178
 * Callers:
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 *     sub_180460654 @ 0x180460654 (sub_180460654.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_18045E2CC @ 0x18045E2CC (sub_18045E2CC.c)
 *     sub_18045E678 @ 0x18045E678 (sub_18045E678.c)
 */

__int64 __fastcall sub_180461178(__int64 a1, __int64 *a2, IUnknown *a3, __int64 a4)
{
  unsigned int *v6; // rax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD v12[6]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[40]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  v12[3] = *(_QWORD *)(a1 + 160);
  v12[0] = a3;
  v12[4] = a1 + 16;
  v6 = (unsigned int *)*a2;
  v12[1] = a4;
  v12[2] = a4;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(a1, &stru_180622460, v7);
  sub_1801E31A8((__int64)v13, (__int64)"DefView_Sort");
  v13[0] = off_1805C8990;
  sub_18045E2CC((__int64)v13, a3, v7);
  if ( *a2 )
    v8 = sub_180069960(*a2, (__int64)sub_18045C120, (__int64)v12);
  else
    v8 = 0;
  sub_18045E678((__int64)v13, v8 != 0);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v9, &stru_180620AC0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  v13[0] = off_1805C8990;
  sub_180048440(v13);
  return sub_1801E35A0((__int64)v13);
}

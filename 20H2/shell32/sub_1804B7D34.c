/*
 * XREFs of sub_1804B7D34 @ 0x1804B7D34
 * Callers:
 *     sub_1804B6980 @ 0x1804B6980 (sub_1804B6980.c)
 *     sub_1804B6990 @ 0x1804B6990 (sub_1804B6990.c)
 *     sub_1804B69D0 @ 0x1804B69D0 (sub_1804B69D0.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804B6C9C @ 0x1804B6C9C (sub_1804B6C9C.c)
 *     sub_1804B6DE8 @ 0x1804B6DE8 (sub_1804B6DE8.c)
 *     sub_18055B178 @ 0x18055B178 (sub_18055B178.c)
 */

__int64 __fastcall sub_1804B7D34(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  HWND v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[96]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[16]; // [rsp+90h] [rbp-70h] BYREF
  char v10; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180620F10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = sub_1804B6DE8();
  if ( SHRestricted(REST_NOFOLDEROPTIONS) )
  {
    SHRestrictedMessageBox(v4);
  }
  else
  {
    memset(&v8[4], 0, 0x5CuLL);
    *(_QWORD *)&v8[56] = &v10;
    *(_QWORD *)&v8[16] = hInstance;
    *(_QWORD *)&v8[64] = sub_1804B6960;
    *(_QWORD *)v8 = 0x200010000000060LL;
    *(_QWORD *)&v8[8] = v4;
    *(_QWORD *)&v8[32] = 30272LL;
    *(_DWORD *)&v8[48] = v3;
    sub_1804B6C9C(&stru_18060B038, (__int64)v8);
    sub_1804B6C9C(&stru_18064EF30, (__int64)v8);
    sub_18055B178(v8);
  }
  DestroyWindow(v4);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180622920, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}

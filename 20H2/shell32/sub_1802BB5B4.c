/*
 * XREFs of sub_1802BB5B4 @ 0x1802BB5B4
 * Callers:
 *     sub_1802BBE20 @ 0x1802BBE20 (sub_1802BBE20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180516688 @ 0x180516688 (sub_180516688.c)
 *     sub_180516714 @ 0x180516714 (sub_180516714.c)
 *     sub_18051679C @ 0x18051679C (sub_18051679C.c)
 *     sub_1805168A8 @ 0x1805168A8 (sub_1805168A8.c)
 */

BOOLEAN __fastcall sub_1802BB5B4(__int64 a1, __int64 a2, __int64 a3)
{
  BOOLEAN result; // al
  int v7; // r14d
  int v8; // r15d
  int v9; // esi
  int v10; // edi
  int v11; // ebx
  _DWORD v12[20]; // [rsp+20h] [rbp-60h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_180620AA0);
  if ( result )
  {
    v7 = sub_18051679C(a1);
    v8 = sub_180516714(a3);
    v9 = sub_180516688(a3);
    v10 = sub_1805168A8(a1);
    v11 = sub_1805168A8(a2);
    memset(v12, 0, sizeof(v12));
    v12[2] = v7;
    v12[0] = 1;
    v12[6] = v8;
    v12[4] = 1;
    v12[10] = v9;
    v12[8] = 1;
    v12[14] = v10;
    v12[12] = 1;
    v12[18] = v11;
    v12[16] = 1;
    return WinSqmAddToStream(0LL, 5206LL, 5LL, v12);
  }
  return result;
}
